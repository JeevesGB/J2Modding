// FUN_009188d4 at 009188d4

int __thiscall FUN_009188d4(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  puVar1 = *(undefined4 **)(param_2 + 0x10);
  iVar2 = FUN_00917b10();
  if (-1 < iVar2) {
    iVar2 = FUN_009184a9();
    if (-1 < iVar2) {
      if (*(int *)(param_1 + 0xc) == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_0091157e();
      }
      *puVar1 = uVar3;
      *(undefined4 *)(param_2 + 8) = 1;
      iVar2 = 0;
    }
  }
  return iVar2;
}

