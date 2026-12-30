// FUN_00601d00 at 00601d00

void FUN_00601d00(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int in_EAX;
  float in_stack_000000d8;
  float in_stack_000000dc;
  
  do {
    if (param_3 == *(uint *)(in_EAX + -0xd4)) {
      if (in_stack_000000dc == *(float *)(in_EAX + -4)) {
        if (*(float *)(in_EAX + -8) <= in_stack_000000d8) {
LAB_00601d63:
          FUN_00601a80();
          *(float *)(in_EAX + 0xd4) = in_stack_000000d8;
          *(float *)(in_EAX + 0xd8) = in_stack_000000dc;
          return;
        }
      }
      else if (*(float *)(in_EAX + -4) <= in_stack_000000dc) goto LAB_00601d63;
    }
    else if (*(uint *)(in_EAX + -0xd4) <= param_3) goto LAB_00601d63;
    FUN_00601a80();
    *(undefined4 *)(in_EAX + 0xd4) = *(undefined4 *)(in_EAX + -8);
    *(undefined4 *)(in_EAX + 0xd8) = *(undefined4 *)(in_EAX + -4);
    in_EAX = in_EAX + -0xdc;
  } while( true );
}

