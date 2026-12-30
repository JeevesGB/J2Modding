// FUN_007995ac at 007995ac

undefined4 FUN_007995ac(void)

{
  void *_Memory;
  void *_Memory_00;
  undefined4 uVar1;
  undefined4 local_8;
  
  _Memory = operator_new(DAT_00be4450);
  uVar1 = 0;
  if (_Memory != (void *)0x0) {
    FUN_0082f323(&PTR_DAT_00be4454,0,DAT_00be4450,_Memory);
    _Memory_00 = (void *)FUN_007f849f(_Memory,&local_8,0);
    _free(_Memory);
    if (_Memory_00 == (void *)0x0) {
      uVar1 = 0;
    }
    else {
      FUN_0061e61f(s_drm_dialogs_dll_00c7da28,_Memory_00,local_8);
      uVar1 = FUN_0061e51a(0);
      FUN_0061e65f();
      _free(_Memory_00);
    }
  }
  return uVar1;
}

