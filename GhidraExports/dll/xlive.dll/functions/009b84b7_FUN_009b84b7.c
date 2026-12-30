// FUN_009b84b7 at 009b84b7

void __thiscall FUN_009b84b7(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  
  piVar1 = (int *)(param_1 + 0x40);
  if ((int *)*piVar1 != piVar1) {
    do {
      piVar2 = (int *)*piVar1;
      uVar3 = -(uint)(piVar2 != piVar1) & (uint)piVar2;
      iVar4 = uVar3 - 0xc;
      if (0x7fffffff < ((param_2 - *(int *)(uVar3 + 0x14)) - *(int *)(param_1 + 0x84)) + 2U) break;
      if (piVar2 != piVar1) {
        FUN_009ad434(piVar2);
      }
      FUN_009b80b4();
      iVar4 = 0;
    } while ((int *)*piVar1 != piVar1);
    if (iVar4 != 0) {
      FUN_009b7fcb(*(int *)(iVar4 + 0x20) + *(int *)(param_1 + 0x84));
    }
  }
  return;
}

