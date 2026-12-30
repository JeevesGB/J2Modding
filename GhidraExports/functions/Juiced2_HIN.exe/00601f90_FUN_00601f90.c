// FUN_00601f90 at 00601f90

void FUN_00601f90(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int in_EAX;
  float in_stack_000000d8;
  
  do {
    if (in_stack_000000d8 == *(float *)(in_EAX + -4)) {
      if (*(uint *)(in_EAX + -0xd0) <= param_3) {
LAB_00601fbe:
        FUN_00601a80();
        *(float *)(in_EAX + 0xd4) = in_stack_000000d8;
        return;
      }
    }
    else if (in_stack_000000d8 <= *(float *)(in_EAX + -4)) goto LAB_00601fbe;
    FUN_00601a80();
    *(undefined4 *)(in_EAX + 0xd4) = *(undefined4 *)(in_EAX + -4);
    in_EAX = in_EAX + -0xd8;
  } while( true );
}

