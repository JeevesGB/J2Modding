// FUN_0088ef09 at 0088ef09

void __thiscall FUN_0088ef09(int param_1,int param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  
  if (param_2 == *(int *)(param_1 + 0xc)) {
    uVar2 = FUN_0093ad3d(*(undefined4 *)(param_1 + 4));
    uVar1 = FUN_009386f7(uVar2);
    FUN_0087e109(uVar1);
    *param_3 = 1;
  }
  else {
    *param_3 = 0;
  }
  return;
}

