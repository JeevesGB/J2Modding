// FUN_0090f27d at 0090f27d

undefined4 FUN_0090f27d(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (param_2 == (undefined4 *)0x0) {
    uVar2 = 0x80070057;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x20);
    if (iVar1 == 0) {
      uVar2 = 0;
      uVar3 = 0;
    }
    else {
      uVar2 = *(undefined4 *)(iVar1 + 0x18);
      uVar3 = *(undefined4 *)(iVar1 + 0x1c);
    }
    param_2[1] = uVar3;
    *param_2 = uVar2;
    uVar2 = 0;
  }
  return uVar2;
}

