// FUN_006b3244 at 006b3244

uint * __cdecl FUN_006b3244(int param_1)

{
  int iVar1;
  uint *_Memory;
  uint uVar2;
  
  if (param_1 == 0) {
    if (DAT_007976e4 != 0) {
LAB_006b3277:
      DAT_007976e4 = DAT_007976e4 + 1;
      _Memory = _malloc(0xa0);
      if (_Memory != (uint *)0x0) {
        _Memory[0x27] = 0;
        iVar1 = FUN_006b7d5d((ushort *)&DAT_00765398,(uint *)0x90,_Memory);
        if (iVar1 != 0) {
          _free(_Memory);
          _Memory = (uint *)0x0;
        }
        if (_Memory != (uint *)0x0) {
          uVar2 = FUN_006b7d0d("sha1");
          _Memory[0x25] = uVar2;
          uVar2 = FUN_006b7cbd("sprng");
          _Memory[0x26] = uVar2;
        }
      }
      return _Memory;
    }
    iVar1 = FUN_006b82c8(&PTR_DAT_006e1400);
    if (iVar1 != -1) {
      iVar1 = FUN_006b81d9(&PTR_s_sprng_006e1b28);
      if (iVar1 != -1) goto LAB_006b3277;
    }
  }
  return (uint *)0x0;
}

