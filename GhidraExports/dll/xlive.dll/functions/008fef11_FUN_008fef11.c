// FUN_008fef11 at 008fef11

void FUN_008fef11(undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  undefined4 *lpParameter;
  int iVar1;
  HANDLE pvVar2;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 *local_70;
  undefined4 local_64;
  undefined4 local_58;
  undefined4 *local_54;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 *local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  undefined2 local_14;
  undefined2 local_12;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  undefined1 local_c;
  undefined1 local_b;
  undefined1 local_a;
  undefined1 local_9;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_20 = param_2;
  local_24 = param_4;
  lpParameter = (undefined4 *)FUN_008f0d48(param_1,0x40,0x7454454e);
  if (lpParameter != (undefined4 *)0x0) {
    if (param_3 != 0) {
      lpParameter[3] = param_3;
    }
    local_14 = 0;
    local_12 = 0;
    local_34 = 2;
    local_30 = 0x11;
    local_2c = 2;
    local_28 = 6;
    local_18 = 0x2a803;
    local_10 = 0xc0;
    local_f = 0;
    local_e = 0;
    local_d = 0;
    local_c = 0;
    local_b = 0;
    local_a = 0;
    local_9 = 0x46;
    memset(&local_78,0,0x3c);
    local_74 = local_20;
    local_70 = &local_18;
    local_54 = &local_34;
    local_78 = 0x3c;
    local_64 = 0xc;
    local_58 = 2;
    iVar1 = WSALookupServiceBeginA(&local_78,0x210,lpParameter + 4);
    if (iVar1 != -1) {
      lpParameter[1] = param_1;
      *(undefined1 *)(lpParameter + 2) = 1;
      lpParameter[6] = 0x2734;
      pvVar2 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_008fee79,lpParameter,0,(LPDWORD)0x0);
      lpParameter[5] = pvVar2;
      if (pvVar2 != (HANDLE)0x0) {
        *local_24 = lpParameter + 6;
        FUN_008f0cd4(local_1c);
        *lpParameter = *(undefined4 *)(local_1c + 0x3e0);
        *(undefined4 *)(local_1c + 0x3e0) = lpParameter;
        FUN_008f15a5();
        goto LAB_008ff054;
      }
      WSALookupServiceEnd(lpParameter[4]);
    }
    FUN_008caa29(lpParameter);
  }
LAB_008ff054:
  FUN_0045228a();
  return;
}

