// FUN_008a9c5f at 008a9c5f

undefined8 __thiscall FUN_008a9c5f(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined8 uVar5;
  
  if (*(int *)(*(int *)(param_1 + 4) + 0x848) == 0xe) {
    uVar1 = FUN_008a214b(3);
    uVar5 = FUN_008a9528(uVar1);
  }
  else {
    iVar2 = FUN_008a9a39(*param_2,param_2[1],param_2[2],param_2[3]);
    uVar5 = 0;
    if (iVar2 != 0) {
      uVar4 = 0;
      uVar5 = 0;
      if (*(uint *)(iVar2 + 0x6c) != 0) {
        piVar3 = (int *)(*(int *)(iVar2 + 0x70) + 0x20);
        do {
          uVar5 = *(undefined8 *)(piVar3 + -2);
          if (*piVar3 != 0) {
            return *(undefined8 *)(piVar3 + -2);
          }
          uVar4 = uVar4 + 1;
          piVar3 = piVar3 + 10;
        } while (uVar4 < *(uint *)(iVar2 + 0x6c));
      }
    }
  }
  return uVar5;
}

