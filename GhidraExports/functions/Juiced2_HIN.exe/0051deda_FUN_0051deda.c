// FUN_0051deda at 0051deda

undefined4 __thiscall FUN_0051deda(void *this,int *param_1)

{
  char *_Str2;
  int iVar1;
  undefined4 uVar2;
  
  _Str2 = (char *)(**(code **)(*param_1 + 4))();
  iVar1 = __stricmp("SuperCar",_Str2);
  if (iVar1 == 0) {
    uVar2 = 2;
  }
  else {
    uVar2 = FUN_00463c03();
  }
  *(undefined4 *)((int)this + 0x40) = uVar2;
  return 1;
}

