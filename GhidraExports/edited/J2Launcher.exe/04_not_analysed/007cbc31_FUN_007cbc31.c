// FUN_007cbc31 at 007cbc31

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_007cbc31(undefined2 *param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  undefined **ppuVar3;
  undefined **ppuVar4;
  undefined2 local_14;
  undefined4 local_12;
  undefined2 uStack_e;
  undefined *puStack_c;
  uint local_8;
  
  local_8 = DAT_00ae97c4 ^ (uint)&stack0xfffffffc;
  ppuVar3 = &PTR_s_Result_too_large_00c1e7b8;
  if (param_2 != 0) {
    if ((int)param_2 < 0) {
      param_2 = -param_2;
      ppuVar3 = (undefined **)0xc1e918;
    }
    if (param_3 == 0) {
      *param_1 = 0;
    }
    while (param_2 != 0) {
      uVar1 = (int)param_2 >> 3;
      uVar2 = param_2 & 7;
      ppuVar3 = ppuVar3 + 0x15;
      param_2 = uVar1;
      if (uVar2 != 0) {
        ppuVar4 = ppuVar3 + uVar2 * 3;
        if (0x7fff < *(ushort *)ppuVar4) {
          local_14 = SUB42(*ppuVar4,0);
          local_12._0_2_ = (undefined2)((uint)*ppuVar4 >> 0x10);
          local_12._2_2_ = SUB42(ppuVar4[1],0);
          uStack_e = (undefined2)((uint)ppuVar4[1] >> 0x10);
          puStack_c = ppuVar4[2];
          local_12 = CONCAT22(local_12._2_2_,(undefined2)local_12) + -1;
          ppuVar4 = (undefined **)&local_14;
        }
        FUN_007cb9fb(param_1,ppuVar4);
      }
    }
  }
  return;
}

