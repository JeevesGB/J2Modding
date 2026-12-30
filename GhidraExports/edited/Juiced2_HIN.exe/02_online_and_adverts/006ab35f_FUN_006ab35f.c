// FUN_006ab35f at 006ab35f

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __cdecl FUN_006ab35f(int param_1,LPVOID param_2)

{
  undefined4 *puVar1;
  void *this;
  undefined4 uVar2;
  
  if (DAT_00796c74 != (undefined4 *)0x0) {
    return DAT_00796c74;
  }
  puVar1 = _malloc(0xa8);
  if (puVar1 == (undefined4 *)0x0) {
    DAT_00796c74 = (undefined4 *)0x0;
  }
  else {
    DAT_00796c74 = FUN_006aaf03(puVar1);
  }
  if (DAT_00796c74 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  if (DAT_00796c80 == (undefined4 *)0x0) {
    this = _malloc(0x30);
    if (this == (void *)0x0) {
      DAT_00796c80 = (undefined4 *)0x0;
    }
    else {
      DAT_00796c80 = FUN_006abdb0(this,"ServerAddressArray");
    }
    if (DAT_00796c80 == (undefined4 *)0x0) {
      if (DAT_00796c74 == (undefined4 *)0x0) {
        DAT_00796c74 = (undefined4 *)0x0;
        return (undefined4 *)0x0;
      }
      goto LAB_006ab451;
    }
  }
  _DAT_00796c84 = _DAT_00796c84 + 1;
  puVar1 = _malloc(0x44);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = FUN_006afabe(puVar1);
  }
  DAT_00796c74[0x1d] = puVar1;
  if (DAT_00796c74[0x1d] != 0) {
    if ((*(ushort *)(param_1 + 0x14) & 0x20) == 0) {
      DAT_0076507c = 0x1000;
      if ((*(ushort *)(param_1 + 0x14) & 0x40) == 0) {
        DAT_0076507c = 0x2000;
      }
    }
    else {
      DAT_0076507c = 0x4000;
    }
    DAT_00765080 = DAT_0076507c;
    uVar2 = (*(code *)PTR__malloc_007651bc)(DAT_0076507c);
    DAT_00796c74[0xc] = uVar2;
    if (DAT_00796c74[0xc] != 0) {
      DAT_00796c7c = 0;
      DAT_00765078 = 1;
      if (param_2 != (LPVOID)0x0) {
        FUN_006ab04c(DAT_00796c74,param_2);
      }
      return DAT_00796c74;
    }
    DAT_0076507c = 0;
  }
LAB_006ab451:
  (**(code **)*DAT_00796c74)(1);
  DAT_00796c74 = (undefined4 *)0x0;
  return (undefined4 *)0x0;
}

