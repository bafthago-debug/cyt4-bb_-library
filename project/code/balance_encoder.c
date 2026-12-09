#include "balance_encoder.h"


void Dir_encoder_init(void)
{
    encoder_quad_init (TC_CH07_ENCODER,TC_CH07_ENCODER_CH1_P07_6,TC_CH07_ENCODER_CH2_P07_7,);
    encoder_quad_init ();

}