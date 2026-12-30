// FUN_00876fb3 at 00876fb3

int __thiscall FUN_00876fb3(int param_1,int param_2)

{
  int iVar1;
  void *pvVar2;
  undefined4 *_Memory;
  undefined1 local_88 [128];
  undefined4 local_8;
  
  if (param_2 == 0) {
    iVar1 = -0x28be5ad3;
  }
  else {
    FUN_005d8620(param_1 + 4,param_2);
    pvVar2 = operator_new(0x108);
    if (pvVar2 == (void *)0x0) {
      _Memory = (undefined4 *)0x0;
    }
    else {
      _Memory = (undefined4 *)FUN_00876f96();
    }
    if (_Memory == (undefined4 *)0x0) {
      iVar1 = -0x28be5ad3;
    }
    else {
      iVar1 = (**(code **)*_Memory)(param_2);
      *_Memory = &PTR_LAB_00ca0ca0;
      _free(_Memory);
      if (iVar1 == -0x3f10f6c5) {
        local_8 = 0x80;
        iVar1 = FUN_005415f9(local_88,&local_8);
        iVar1 = (-(uint)(iVar1 != 0) & 0x16529bf2) + 0xc0ef093b;
      }
    }
  }
  return iVar1;
}

