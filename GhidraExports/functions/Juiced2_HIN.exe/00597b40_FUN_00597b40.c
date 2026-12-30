// FUN_00597b40 at 00597b40

void FUN_00597b40(int param_1,byte *param_2)

{
  byte bVar1;
  int *piVar2;
  int *unaff_ESI;
  bool bVar3;
  bool bVar4;
  int local_c [3];
  
  if (param_1 == *(int *)(DAT_007adc90 + 8)) {
    if (DAT_007adc94 != 0) {
      bVar1 = *param_2;
      if (bVar1 < *(byte *)(param_1 + 0x10)) {
        FUN_00597d00(unaff_ESI,param_1,0);
        return;
      }
      if (*(byte *)(param_1 + 0x10) < bVar1) {
        FUN_00597a20();
        if (param_1 == DAT_007adc90) {
          FUN_00597d00(unaff_ESI,0,param_1);
          return;
        }
        if (bVar1 < *(byte *)(param_1 + 0x10)) {
LAB_00597be6:
          if (*(int *)(param_1 + 0xc) == 0) {
            FUN_00597d00(unaff_ESI,0,param_1);
            return;
          }
          FUN_00597d00(unaff_ESI,param_1,0);
          return;
        }
LAB_00597ce5:
        piVar2 = FUN_00597dc0(local_c,param_2);
        *unaff_ESI = *piVar2;
        return;
      }
LAB_00597ba1:
      *unaff_ESI = param_1;
      return;
    }
  }
  else {
    if (param_1 != DAT_007adc90) {
      FUN_0060c7d0();
      bVar1 = *param_2;
      bVar3 = bVar1 < *(byte *)(param_1 + 0x10);
      if ((bVar3) && (*(byte *)(param_1 + 0x10) < bVar1)) {
        if (*(int *)(param_1 + 0xc) == 0) {
          FUN_00597d00(unaff_ESI,0,param_1);
          return;
        }
        FUN_00597d00(unaff_ESI,param_1,0);
        return;
      }
      FUN_00597a20();
      bVar4 = !bVar3;
      if (!bVar3) {
        bVar4 = *(byte *)(param_1 + 0x10) < bVar1;
        if (!bVar4) goto LAB_00597ba1;
        if ((param_1 == DAT_007adc90) || (bVar1 < *(byte *)(param_1 + 0x10))) goto LAB_00597be6;
      }
      if (bVar3 != bVar4) goto LAB_00597ce5;
      goto LAB_00597ba1;
    }
    if (*(byte *)(*(int *)(DAT_007adc90 + 0xc) + 0x10) < *param_2) {
      FUN_00597d00(unaff_ESI,0,param_1);
      return;
    }
  }
  piVar2 = FUN_00597dc0(local_c,param_2);
  *unaff_ESI = *piVar2;
  return;
}

