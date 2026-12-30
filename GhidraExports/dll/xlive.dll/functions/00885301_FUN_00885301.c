// FUN_00885301 at 00885301

int __thiscall FUN_00885301(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  wchar_t *pwVar3;
  undefined1 local_1c [20];
  undefined4 local_8;
  
  iVar1 = (**(code **)(*param_1 + 0x18))();
  iVar2 = (**(code **)(*param_1 + 0x18))();
  pwVar3 = L"a-zA-Z0-9 ";
  if (iVar2 == 0) {
    pwVar3 = L"a-zA-Z0-9 ;";
  }
  iVar1 = FUN_00950e3d(param_2,(-(uint)(iVar1 != 0) & 0xfffff9d0) + 0x63f);
  if (-1 < iVar1) {
    iVar1 = FUN_0093e754(param_2,L"AllowedChars",&local_8);
    if (-1 < iVar1) {
      FUN_0093ce6c(local_1c);
      FUN_0093cfa8(local_1c,pwVar3);
      iVar1 = FUN_00942338(param_2,local_8,0,local_1c);
      FUN_0093d24e(local_1c);
    }
  }
  return iVar1;
}

