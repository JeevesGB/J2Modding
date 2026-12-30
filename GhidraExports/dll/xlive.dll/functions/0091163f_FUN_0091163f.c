// FUN_0091163f at 0091163f

void __thiscall FUN_0091163f(int *param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = param_1[1];
  if (param_2 == 0) {
    if (-1 < (char)uVar1) goto LAB_0091166c;
    uVar1 = uVar1 & 0xffffff7f;
  }
  else {
    if ((char)uVar1 < '\0') goto LAB_0091166c;
    uVar1 = uVar1 | 0x80;
  }
  param_1[1] = uVar1;
  (**(code **)(*param_1 + 0x28))();
LAB_0091166c:
  if (param_3 != 0) {
    for (iVar2 = param_1[3]; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x14)) {
      FUN_0091163f(param_2,param_3);
    }
  }
  return;
}

