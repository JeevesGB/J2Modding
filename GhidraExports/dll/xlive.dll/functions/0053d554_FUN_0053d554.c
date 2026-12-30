// FUN_0053d554 at 0053d554

int FUN_0053d554(uint param_1,byte param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  puVar4 = param_3;
  for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  param_3[5] = 0xfe;
  if (3 < param_1) {
    return -0x7ff8ffa9;
  }
  if ((param_2 & 4) == 0) {
    uVar1 = FUN_0053bf62(param_1);
  }
  else {
    uVar1 = *(uint *)(&DAT_00a6f070 + param_1 * 0x1a0);
  }
  if ((uVar1 & 4) != 0) {
    uVar1 = (&DAT_00a6f0b0)[param_1 * 0x68];
    uVar2 = (&DAT_00a6f0ac)[param_1 * 0x68];
    iVar3 = FUN_0053be65(uVar2,uVar1 & 0xff3fffff,2,param_3 + 5);
    if (iVar3 < 0) {
      return iVar3;
    }
    if ((param_2 & 2) == 0) {
      *param_3 = uVar2;
      param_3[1] = uVar1;
    }
    param_3[2] = param_3[2] | 3;
    param_3[3] = 2;
    param_3[4] = uVar1 >> 0x16 & 3;
    WideCharToMultiByte(0,0,(LPCWSTR)(&DAT_00a6f08c + param_1 * 0x68),-1,(LPSTR)(param_3 + 6),0x10,
                        (LPCSTR)0x0,(LPBOOL)0x0);
    return iVar3;
  }
  if ((uVar1 & 1) == 0) {
    return -0x7ff8fadb;
  }
  if (((&DAT_00a6f084)[param_1 * 0x68] & 0x20000000) == 0) {
    if ((param_2 & 1) == 0) {
      *param_3 = (&DAT_00a6f078)[param_1 * 0x68];
      param_3[1] = (&DAT_00a6f07c)[param_1 * 0x68];
    }
    param_3[3] = 1;
  }
  else {
    param_3[2] = param_3[2] | 1;
    if ((uVar1 & 2) == 0) {
      param_3[3] = 1;
      uVar2 = (&DAT_00a6f078)[param_1 * 0x68];
      uVar5 = (&DAT_00a6f07c)[param_1 * 0x68];
    }
    else {
      param_3[3] = 2;
      uVar2 = (&DAT_00a6f0ac)[param_1 * 0x68];
      uVar5 = (&DAT_00a6f0b0)[param_1 * 0x68];
    }
    if ((param_2 & 1) == 0) {
      if ((param_2 & 2) == 0) {
        *param_3 = uVar2;
        param_3[1] = uVar5;
        goto LAB_0053d6b4;
      }
      *param_3 = (&DAT_00a6f078)[param_1 * 0x68];
      uVar2 = (&DAT_00a6f07c)[param_1 * 0x68];
    }
    else {
      *param_3 = (&DAT_00a6f0ac)[param_1 * 0x68];
      uVar2 = (&DAT_00a6f0b0)[param_1 * 0x68];
    }
    param_3[1] = uVar2;
  }
LAB_0053d6b4:
  WideCharToMultiByte(0,0,(LPCWSTR)(&DAT_00a6f08c + param_1 * 0x68),-1,(LPSTR)(param_3 + 6),0x10,
                      (LPCSTR)0x0,(LPBOOL)0x0);
  return 0;
}

