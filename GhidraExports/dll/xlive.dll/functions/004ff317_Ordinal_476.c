// Ordinal_476 at 004ff317

undefined4
Ordinal_476(undefined4 *param_1,undefined4 *param_2,int *param_3,void *param_4,ushort *param_5)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  
                    /* 0xff317  476   */
  iVar2 = FUN_005388b3(1);
  if (iVar2 < 0) {
    uVar3 = 0x15;
  }
  else {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00a6ea48);
    if ((param_5 == (ushort *)0x0) || (DAT_00a6e890 <= *param_5)) {
      if (param_1 != (undefined4 *)0x0) {
        *param_1 = DAT_00a6e480;
      }
      if (param_2 != (undefined4 *)0x0) {
        *param_2 = DAT_00a6e484;
      }
      if (param_3 != (int *)0x0) {
        *param_3 = DAT_00a6e488;
        param_3[1] = DAT_00a6e48c;
      }
      uVar1 = DAT_00a6e890;
      if ((param_5 != (ushort *)0x0) && (param_4 != (void *)0x0)) {
        *param_5 = DAT_00a6e890;
        if (DAT_00a6e890 != 0) {
          memcpy(param_4,&DAT_00a6e490,(uint)uVar1);
        }
      }
      if (DAT_00a6e488 == 0 && DAT_00a6e48c == 0) {
        uVar3 = 0xe8;
      }
      else {
        uVar3 = 0;
      }
      DAT_00a6e480 = 0;
      DAT_00a6e484 = 0;
      DAT_00a6e488 = 0;
      DAT_00a6e48c = 0;
      DAT_00a6e890 = 0;
    }
    else {
      *param_5 = DAT_00a6e890;
      uVar3 = 0x7a;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00a6ea48);
  }
  return uVar3;
}

