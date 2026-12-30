// FUN_0091886c at 0091886c

int __thiscall FUN_0091886c(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int local_8;
  
  puVar1 = *(undefined4 **)(param_2 + 0x10);
  *(undefined4 *)(param_2 + 8) = 1;
  local_8 = param_1;
  iVar2 = FUN_00917b10();
  if (-1 < iVar2) {
    iVar2 = FUN_009184a9();
    if (-1 < iVar2) {
      FUN_00953124(*(undefined4 *)(param_1 + 4),&param_2,&local_8);
      uVar3 = FUN_0055efa6();
      *puVar1 = uVar3;
      uVar4 = 0;
      if (*(int *)(param_1 + 0xc) != 0) {
        uVar4 = *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x54);
      }
      puVar1[1] = uVar4;
      puVar1[2] = uVar3;
      uVar4 = FUN_0055efa6();
      puVar1[3] = uVar4;
      iVar2 = 0;
    }
  }
  return iVar2;
}

