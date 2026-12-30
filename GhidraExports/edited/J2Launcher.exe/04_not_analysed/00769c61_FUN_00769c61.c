// FUN_00769c61 at 00769c61

undefined4 FUN_00769c61(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  iVar1 = param_1;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  piVar2 = (int *)FUN_007699eb(param_2,&param_1);
  if ((undefined4 *)*piVar2 == (undefined4 *)0x0) {
    piVar2 = (int *)(iVar1 + 0x54);
    *piVar2 = *piVar2 + 1;
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined4 *)*piVar2;
    piVar2 = (int *)(iVar1 + 0x50);
    *piVar2 = *piVar2 + 1;
  }
  return uVar3;
}

