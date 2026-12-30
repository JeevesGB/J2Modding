// FUN_0045c03d at 0045c03d

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0045c03d(void *this,int param_1,float param_2)

{
  int iVar1;
  undefined4 extraout_ECX;
  float in_XMM0_Da;
  float fVar2;
  float fVar3;
  float in_XMM2_Da;
  float in_XMM3_Da;
  char *pcVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  char local_28 [32];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  iVar1 = *(int *)(param_1 + 0x2a8);
  *(float *)(((int)this + 0xb) * 0x10 + iVar1) = in_XMM2_Da;
  iVar1 = iVar1 + (int)this * 0x10;
  fVar3 = in_XMM3_Da * in_XMM2_Da;
  *(float *)(iVar1 + 0xac) = in_XMM0_Da;
  fVar2 = in_XMM0_Da * 25.4 * _DAT_0077377c;
  *(float *)(iVar1 + 0xa8) = in_XMM3_Da;
  fVar2 = ((param_2 * in_XMM3_Da * 2.0 + fVar2) - fVar3 * param_2 * 2.0) * 0.03937008;
  *(float *)(iVar1 + 0xa4) = param_2;
  *(float *)(*(int *)(param_1 + 0x214) + 0xb14) = fVar2;
  FUN_006bc496();
  FUN_006bc496();
  FUN_006bc496();
  pcVar4 = "%d/%dR%d";
  FUN_00570730(extraout_ECX,local_28,"%d/%dR%d");
  iVar1 = *(int *)(*(int *)(param_1 + 0x1a8) + 0x1004);
  if (this == (void *)0x0) {
    if (iVar1 != 0) {
      FUN_0056f0c0();
    }
    FUN_00660d50();
    FUN_0056f0d0();
    iVar1 = *(int *)(*(int *)(param_1 + 0x214) + 0x1b4);
    fVar5 = param_2;
    fVar6 = fVar3;
    fVar7 = fVar2;
    FUN_004579f8(&stack0xffffffb0);
    FUN_0046e1e6(iVar1,param_1,pcVar4,fVar5,fVar6,fVar7);
    iVar1 = *(int *)(*(int *)(param_1 + 0x214) + 0x1b0);
  }
  else {
    if (iVar1 != 0) {
      FUN_0056f0c0();
    }
    FUN_00660d50();
    FUN_0056f0d0();
    iVar1 = *(int *)(*(int *)(param_1 + 0x214) + 0x1ac);
    fVar5 = param_2;
    fVar6 = fVar3;
    fVar7 = fVar2;
    FUN_004579f8(&stack0xffffffb0);
    FUN_0046e1e6(iVar1,param_1,pcVar4,fVar5,fVar6,fVar7);
    iVar1 = *(int *)(*(int *)(param_1 + 0x214) + 0x1a8);
  }
  FUN_004579f8(&stack0xffffffb0);
  FUN_0046e1e6(iVar1,param_1,pcVar4,param_2,fVar3,fVar2);
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

