#include "tensorflow/lite/micro/micro_interpreter.h"
#include "tensorflow/lite/micro/micro_mutable_op_resolver.h"
#include "model_data.h"   // g_model[] -- the converted, quantized model

constexpr int kArenaSize = 8 * 1024;
uint8_t tensor_arena[kArenaSize];

void runInference(const int8_t* input, int input_len, int8_t* output) {
    static tflite::MicroMutableOpResolver<4> resolver;
    resolver.AddFullyConnected();
    resolver.AddConv2D();
    resolver.AddSoftmax();
    resolver.AddReshape();

    const tflite::Model* model = tflite::GetModel(g_model);
    tflite::MicroInterpreter interpreter(model, resolver, tensor_arena, kArenaSize);
    interpreter.AllocateTensors();

    memcpy(interpreter.input(0)->data.int8, input, input_len);
    interpreter.Invoke();
    memcpy(output, interpreter.output(0)->data.int8, interpreter.output(0)->bytes);
}
