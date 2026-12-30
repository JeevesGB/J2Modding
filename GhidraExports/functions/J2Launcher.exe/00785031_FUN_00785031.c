// FUN_00785031 at 00785031

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int __thiscall FUN_00785031(int param_1,uint param_2,code *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  local_8 = 0x78503c;
  iVar1 = (*param_3)(param_4,&DAT_00c87ac4,1);
  if (iVar1 != 0) {
    if ((param_2 & 0x200) == 0) {
      iVar1 = FUN_00784fd6(param_3,param_4);
      if (-1 < iVar1) {
        return iVar1 + 1;
      }
    }
    else {
      local_10 = *(undefined4 *)(param_1 + 4);
      local_c = param_1;
      uVar2 = FUN_0076648e(&local_10,0);
      iVar1 = FUN_007635ad(uVar2,s___crypto_asn1_a_strex_c_00c87aac,0x10d);
      if (iVar1 != 0) {
        local_8 = iVar1;
        FUN_0076648e(&local_10,&local_8);
        iVar3 = FUN_00784fd6(param_3,param_4);
        FUN_0076374b(iVar1);
        if (-1 < iVar3) {
          return iVar3 + 1;
        }
        return -1;
      }
    }
  }
  return -1;
}

