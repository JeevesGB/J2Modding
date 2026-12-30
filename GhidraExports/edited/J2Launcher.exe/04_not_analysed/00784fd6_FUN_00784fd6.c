// FUN_00784fd6 at 00784fd6

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int __thiscall FUN_00784fd6(byte *param_1,code *param_2,int param_3)

{
  byte *pbVar1;
  int iVar2;
  int unaff_EBX;
  undefined4 local_8;
  
  local_8 = 0x784fe1;
  if (param_3 != 0) {
    pbVar1 = param_1 + unaff_EBX;
    for (; param_1 != pbVar1; param_1 = param_1 + 1) {
      local_8 = CONCAT31(CONCAT21(local_8._2_2_,s_0123456789ABCDEF_00c87a60[*param_1 & 0xf]),
                         s_0123456789ABCDEF_00c87a60[*param_1 >> 4]);
      iVar2 = (*param_2)(param_3,&local_8,2);
      if (iVar2 == 0) {
        return -1;
      }
    }
  }
  return unaff_EBX * 2;
}

