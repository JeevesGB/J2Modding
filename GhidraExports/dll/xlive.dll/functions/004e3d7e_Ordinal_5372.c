// Ordinal_5372 at 004e3d7e

int Ordinal_5372(uint param_1,int param_2,undefined4 param_3,int param_4,int *param_5,int *param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 *_Dst;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
                    /* 0xe3d7e  5372   */
  uVar4 = param_1;
  iVar2 = FUN_00538809(param_1,0,0);
  if ((((iVar2 == 0) || (param_2 == 0)) || (param_4 == 0)) || (param_6 == (int *)0x0)) {
    iVar2 = 0x57;
  }
  else {
    uVar3 = FUN_00973cfe(9);
    if ((uVar4 < 4) && (param_4 - 1U < 100)) {
      local_8 = 0;
      param_1 = 0;
      iVar2 = FUN_0053bdeb(uVar4,2,&local_10);
      if (iVar2 < 0) {
        iVar2 = FUN_004d5115(iVar2);
      }
      else {
        iVar2 = FUN_00538917(uVar4,0xfc,0x58040,0x58041,0x48,param_4,0,&param_1);
        if ((iVar2 == 0) && (iVar2 = FUN_00538e9d(param_1,&local_8), iVar1 = local_8, iVar2 == 0)) {
          if (param_5 != (int *)0x0) {
            *param_5 = param_4 * 0x9dc;
          }
          _Dst = (undefined4 *)(local_8 + 0x18);
          memset(_Dst,0,0x48);
          *(int *)(iVar1 + 0x4c) = param_4 * 0x9d8;
          iVar2 = FUN_00543057(0x18000000,param_4 * 0x9d8,iVar1 + 0x50);
          if (iVar2 < 0) {
            iVar2 = 8;
          }
          else {
            *_Dst = local_10;
            *(undefined4 *)(iVar1 + 0x1c) = local_c;
            uVar4 = FUN_0053c165(local_10,local_c);
            *(uint *)(iVar1 + 0x20) = uVar4 & 0xff;
            uVar5 = FUN_0096e3d6();
            *(undefined4 *)(iVar1 + 0x24) = uVar5;
            uVar4 = FUN_004e3b50();
            *(uint *)(iVar1 + 0x28) = uVar4 & 0xffff;
            *(int *)(iVar1 + 0x2c) = param_2;
            *(undefined4 *)(iVar1 + 0x30) = 4;
            uVar4 = FUN_0053c1c4(local_10,local_c);
            *(uint *)(iVar1 + 0x34) = uVar4 & 0xff;
            *(undefined4 *)(iVar1 + 0x3c) = param_3;
            *(undefined4 *)(iVar1 + 0x38) = uVar3;
            *(undefined4 *)(iVar1 + 0x40) = 8;
            *(undefined4 *)(iVar1 + 0x44) = 0;
            *(undefined4 *)(iVar1 + 0x48) = 1;
            *(undefined2 *)(iVar1 + 0x58) = 0;
            *(undefined4 *)(iVar1 + 0x5c) = 0;
            *param_6 = param_1;
            param_1 = 0;
            iVar2 = 0;
          }
        }
      }
      if (param_1 != 0) {
        Ordinal_5251(param_1);
      }
      if (local_8 != 0) {
        FUN_004fe720(local_8);
      }
    }
    else {
      iVar2 = 0x57;
    }
  }
  return iVar2;
}

