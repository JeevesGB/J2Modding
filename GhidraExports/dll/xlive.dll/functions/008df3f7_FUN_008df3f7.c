// FUN_008df3f7 at 008df3f7

void __thiscall
FUN_008df3f7(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int *piVar1;
  short sVar2;
  int iVar3;
  short *psVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 local_b4;
  int local_b0;
  ushort local_ac;
  undefined4 local_aa;
  undefined4 local_a6;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if ((ushort)param_2 < 4) {
    memset(&local_aa,0,0xa2);
    local_aa = param_3;
    local_a6 = param_4;
    local_ac = (ushort)param_2;
    local_b0 = FUN_008de809(&local_ac,&local_b4);
    if ((-1 < local_b0) && (iVar3 = FUN_008dbd15(local_b4), iVar3 != 0)) {
      if (param_5 != 0) {
        *(uint *)(param_5 + 0x18) = *(uint *)(param_5 + 0x18) | *(uint *)(iVar3 + 10);
        *(undefined4 *)(param_5 + 0x1c) = *(undefined4 *)(iVar3 + 0xe);
        *(undefined4 *)(param_5 + 0x20) = *(undefined4 *)(iVar3 + 0x12);
        *(undefined4 *)(param_5 + 0x24) = *(undefined4 *)(iVar3 + 0x16);
        *(undefined4 *)(param_5 + 0x28) = *(undefined4 *)(iVar3 + 0x1a);
        uVar6 = *(undefined4 *)(iVar3 + 0x1e);
        *(ushort *)(param_5 + 0xc6) = *(ushort *)(param_5 + 0xc6) | 3;
        *(undefined4 *)(param_5 + 0x2c) = uVar6;
        wcsncpy((wchar_t *)(param_5 + 0x44),(wchar_t *)(iVar3 + 0x24),0x3f);
        *(undefined2 *)(param_5 + 0xc2) = 0;
        psVar4 = (short *)(param_5 + 0x44);
        do {
          sVar2 = *psVar4;
          psVar4 = psVar4 + 1;
        } while (sVar2 != 0);
        *(uint *)(param_5 + 0x40) = (int)psVar4 - (param_5 + 0x46) >> 1 & 0xffff;
      }
      local_b0 = FUN_008dbb5d(local_b4);
      piVar1 = (int *)(param_1 + 0x1c + (param_2 & 0xffff) * 4);
      *piVar1 = *piVar1 + -1;
      if ((DAT_00ab5508 != (int *)0x0) &&
         (iVar3 = (**(code **)(*DAT_00ab5508 + 0x1c))(), iVar3 != 0)) {
        uVar8 = 1;
        uVar6 = param_3;
        uVar7 = param_4;
        uVar5 = FUN_008dbaa7(param_2);
        iVar3 = FUN_008dae1c(uVar5,uVar6,uVar7,uVar8);
        if (iVar3 != 0) goto LAB_008df561;
      }
      FUN_008df089(param_1,param_2,param_3,param_4);
    }
  }
LAB_008df561:
  FUN_0045228a();
  return;
}

