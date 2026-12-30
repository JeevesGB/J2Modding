// FUN_00bef5e5 at 00bef5e5

undefined4 FUN_00bef5e5(void)

{
  void *_Memory;
  int iVar1;
  undefined1 local_38 [16];
  int local_28;
  undefined4 local_24;
  void *local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  undefined1 local_10 [4];
  undefined4 local_c;
  int local_8;
  
  local_14 = 0;
  local_c = 0;
  local_18 = 0x64219fd2;
  local_14 = (*(code *)0x491cc)(0,1,0,0);
  if (local_14 != 0) {
    _Memory = _malloc(0x14);
    while (_Memory != (void *)0x0) {
      iVar1 = FUN_004966ed(_Memory,1);
      if ((iVar1 == 0) || (iVar1 = (*(code *)0x1d7a0c)(_Memory,1,0,0), iVar1 == 0)) {
        _free(_Memory);
        break;
      }
      local_24 = 0xc;
      local_1c = 0;
      local_20 = _Memory;
      local_8 = (*(code *)&LAB_004880d2_3)
                          (&PTR_DAT_0041a450,0x40000003,6,0xff,0x64000,0x64000,0,&local_24);
      if (_Memory != (void *)0x0) {
        _free(_Memory);
      }
      if (local_8 == -1) break;
      _memset(local_38,0,0x14);
      local_28 = local_14;
      (*(code *)0xcb1dc)(local_14);
      iVar1 = FUN_00414d03(local_8,local_38);
      if (iVar1 != 0) break;
      iVar1 = FUN_0048a82d();
      if (iVar1 == 0x3e5) {
        iVar1 = (*(code *)0x155c24)(2,&local_18,0,0xffffffff);
        if (iVar1 != 1) {
          if (iVar1 == 0) {
            local_c = 1;
          }
          break;
        }
      }
      else if (iVar1 != 0x217) break;
      iVar1 = FUN_0048ad15(0,0,&DAT_00402f1f,local_8,0,local_10);
      if (iVar1 == 0) break;
      (*(code *)0x1c949a)(iVar1);
      _Memory = _malloc(0x14);
    }
  }
  (*(code *)0x1c949a)(local_8);
  (*(code *)0x1c949a)(local_18);
  (*(code *)0x1c949a)(local_14);
  return local_c;
}

