// FUN_006ab04c at 006ab04c

undefined4 __thiscall FUN_006ab04c(void *this,LPVOID param_1)

{
  undefined4 *puVar1;
  
  if ((DAT_00796c78 == (undefined4 *)0x0) && (param_1 != (LPVOID)0x0)) {
    puVar1 = _malloc(0x18);
    if (puVar1 == (undefined4 *)0x0) {
      DAT_00796c78 = (undefined4 *)0x0;
    }
    else {
      DAT_00796c78 = FUN_006ad060(puVar1);
    }
    if (DAT_00796c78 != (undefined4 *)0x0) {
      FUN_006ad095(DAT_00796c78,FUN_006add1e,param_1);
      return 0;
    }
    FUN_006a9f13((int)this,-99);
  }
  return 0xffffffff;
}

