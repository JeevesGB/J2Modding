// FUN_004ff1d1 at 004ff1d1

undefined4
FUN_004ff1d1(undefined4 *param_1,undefined4 *param_2,void *param_3,ushort *param_4,
            undefined *param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  ushort uVar4;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00a6ea48);
  if (param_5 == (undefined *)0x0) {
    uVar2 = 0;
    uVar1 = 0xfe;
    uVar3 = 0;
    param_5 = &DAT_00a6e320;
    uVar4 = 3;
  }
  else {
    param_5 = &DAT_00a6e3e0;
    uVar1 = DAT_00a6e3d4;
    uVar2 = DAT_00a6e3d8;
    uVar3 = DAT_00a6e3dc;
    uVar4 = DAT_00a6e47c;
  }
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = uVar1;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = uVar2;
    param_2[1] = uVar3;
  }
  if ((param_3 != (void *)0x0) && (param_4 != (ushort *)0x0)) {
    if (*param_4 < uVar4) {
      uVar1 = 0;
      goto LAB_004ff28c;
    }
    memcpy(param_3,param_5,(uint)uVar4 * 0x34);
    *param_4 = uVar4;
  }
  DAT_00a6e3d8 = 0;
  DAT_00a6e3dc = 0;
  DAT_00a6e3d4 = 0xfe;
  DAT_00a6e47c = 0;
  uVar1 = DAT_00a6e3d0;
LAB_004ff28c:
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00a6ea48);
  return uVar1;
}

