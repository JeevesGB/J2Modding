// FUN_00635550 at 00635550

undefined4 * __thiscall FUN_00635550(void *this,undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  float fVar3;
  undefined4 in_EAX;
  undefined4 local_c;
  
  FUN_0062acc0(this,in_EAX);
  *param_1 = CJETParticleProc::vftable;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = CJETParticleProc::vftable;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -0x21c;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  param_1[0x60] = 0;
  param_1[0x61] = 0;
  param_1[0x62] = 0;
  param_1[100] = 0;
  param_1[0x65] = 0;
  param_1[0x66] = 0;
  param_1[0x68] = 0;
  param_1[0x69] = 0;
  param_1[0x6a] = 0;
  param_1[0x6c] = 0;
  param_1[0x6d] = 0;
  param_1[0x6e] = 0;
  param_1[0x71] = 0;
  param_1[0x70] = 0;
  param_1[0x72] = 0;
  param_1[0x73] = 0;
  param_1[0x75] = 0;
  param_1[0x74] = 0;
  param_1[0x76] = 0;
  param_1[0x77] = 0;
  param_1[0x79] = 0;
  param_1[0x78] = 0;
  param_1[0x7a] = 0;
  param_1[0x7b] = 0;
  param_1[0x7d] = 0;
  param_1[0x7c] = 0;
  param_1[0x7e] = 0x3f800000;
  param_1[0x7f] = 0x3f800000;
  param_1[0x81] = 0;
  param_1[0x80] = 0;
  param_1[0x82] = 0x3f800000;
  param_1[0x83] = 0x3f800000;
  param_1[0x85] = 0;
  param_1[0x84] = 0;
  iVar1 = *(int *)(param_2 + 0xcc);
  param_1[0x57] = iVar1;
  fVar3 = (float)(int)param_1[0x57];
  param_1[0x86] = *(undefined4 *)(param_2 + 0xc4);
  iVar2 = param_1[0x52];
  param_1[0x5b] = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 1;
  if (iVar1 < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  local_c = (undefined4)(longlong)ROUND(fVar3 * *(float *)(iVar2 + 0x154) + 0.5);
  param_1[0x58] = local_c;
  FUN_00635770(param_1,*(undefined4 *)(iVar2 + 0x134),*(undefined4 *)(iVar2 + 0x138),
               *(undefined4 *)(iVar2 + 0x13c));
  FUN_006357d0(param_1,*(undefined4 *)(param_1[0x52] + 0x140));
  return param_1;
}

