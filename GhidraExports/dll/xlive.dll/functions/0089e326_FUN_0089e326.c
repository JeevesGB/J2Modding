// FUN_0089e326 at 0089e326

int __thiscall FUN_0089e326(int param_1,int param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((param_2 == *(int *)(param_1 + 0x3c)) || (param_2 == *(int *)(param_1 + 0x40))) {
    uVar3 = FUN_0093ad3d(*(undefined4 *)(param_1 + 4));
    uVar1 = FUN_009386f7(uVar3);
    iVar2 = FUN_0087e109(uVar1);
    if (iVar2 == 1) {
      FUN_00898d9f(0);
      iVar2 = 0;
    }
    *param_3 = 1;
  }
  else {
    iVar2 = 0;
  }
  return iVar2;
}

