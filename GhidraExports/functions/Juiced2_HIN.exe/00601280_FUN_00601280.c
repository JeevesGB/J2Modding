// FUN_00601280 at 00601280

uint FUN_00601280(uint param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  uint *puVar1;
  float fVar2;
  uint in_EAX;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  float in_stack_000000dc;
  float in_stack_000000e0;
  
LAB_006012a0:
  do {
    while (*(uint *)(in_EAX + 8) != param_4) {
      if (*(uint *)(in_EAX + 8) < param_4) {
        in_EAX = in_EAX + 0xdc;
      }
      else {
LAB_006012e7:
        do {
          while( true ) {
            puVar1 = (uint *)(param_1 - 0xd4);
            uVar3 = param_1 - 0xdc;
            if (param_4 != *puVar1) break;
            fVar2 = *(float *)(param_1 - 4);
            if (in_stack_000000e0 == fVar2) {
              bVar5 = *(float *)(param_1 - 8) == in_stack_000000dc;
              bVar4 = *(float *)(param_1 - 8) < in_stack_000000dc;
            }
            else {
              bVar5 = fVar2 == in_stack_000000e0;
              bVar4 = fVar2 < in_stack_000000e0;
            }
            param_1 = uVar3;
            if (bVar4 || bVar5) goto LAB_006012fe;
          }
          param_1 = uVar3;
        } while (param_4 < *puVar1);
LAB_006012fe:
        if (uVar3 <= in_EAX) {
          return in_EAX;
        }
        FUN_00601c60(in_EAX,uVar3);
        in_EAX = in_EAX + 0xdc;
        param_1 = uVar3;
      }
    }
    if (*(float *)(in_EAX + 0xd8) != in_stack_000000e0) {
      if (in_stack_000000e0 <= *(float *)(in_EAX + 0xd8)) goto LAB_006012e7;
      in_EAX = in_EAX + 0xdc;
      goto LAB_006012a0;
    }
    if (in_stack_000000dc < *(float *)(in_EAX + 0xd4) ||
        in_stack_000000dc == *(float *)(in_EAX + 0xd4)) goto LAB_006012e7;
    in_EAX = in_EAX + 0xdc;
  } while( true );
}

