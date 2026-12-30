// FUN_00636560 at 00636560

undefined4 * __thiscall FUN_00636560(void *this,undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  longlong lVar4;
  undefined4 in_EAX;
  int *piVar5;
  undefined4 uVar6;
  void *this_00;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  FUN_0062acc0(this,in_EAX);
  *param_1 = CJETParticleFluid::vftable;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = CJETParticleFluid::vftable;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -0x214;
  param_1[0x7a] = 0;
  param_1[0x79] = 0;
  param_1[0x78] = 0;
  param_1[0x7c] = 0;
  iVar2 = param_1[0x52];
  param_1[0x57] = *(undefined4 *)(iVar2 + 0xcc);
  param_1[0x59] = *(undefined4 *)(iVar2 + 0x154);
  uVar6 = *(undefined4 *)(iVar2 + 0x138);
  uVar1 = *(undefined4 *)(iVar2 + 0x13c);
  param_1[0x5a] = *(undefined4 *)(iVar2 + 0x134);
  param_1[0x5b] = uVar6;
  param_1[0x5c] = uVar1;
  uVar3 = param_1[0x57];
  param_1[0x5e] = *(undefined4 *)(param_1[0x52] + 0x140);
  param_1[0x58] = 0x447a0000;
  param_1[0x73] = 1;
  param_1[0x76] = 0;
  param_1[0x74] = *(undefined4 *)(param_1[0x52] + 0xc4);
  param_1[0x69] = 0;
  param_1[0x77] = 0;
  param_1[0x5f] = 0x49742400;
  if (uVar3 == 0) {
    param_1[0x75] = 0;
  }
  else {
    piVar5 = FUN_00571db0();
    lVar4 = (ulonglong)uVar3 * 0xcc;
    uVar6 = FUN_0056e300(-(uint)((int)((ulonglong)lVar4 >> 0x20) != 0) | (uint)lVar4,0x10,0,0,piVar5
                        );
    param_1[0x75] = uVar6;
  }
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  FUN_0062ae50(&local_14);
  FUN_006367b0((int)param_1);
  param_1[0x6a] = 0;
  param_1[0x68] = 0;
  FUN_0062aef0(this_00,1.0);
  return param_1;
}

