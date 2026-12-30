// FUN_00450e4f at 00450e4f

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00450e4f(void *this,int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  int local_124;
  int *local_120;
  int local_11c;
  int local_118;
  undefined4 local_114;
  char local_110 [260];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&local_124;
  local_118 = *(int *)(param_1 + 0x148);
  FUN_004a8b2b();
  piVar1 = (int *)((int)this + 0xc);
  local_120 = piVar1;
  FUN_004a919e((int)piVar1,0);
  FUN_0044fecc();
  FUN_004501d9();
  local_11c = 0;
  if (0 < (*(int *)((int)this + 0x10) - *piVar1) / 0x14) {
    local_124 = 0;
    local_114 = 1;
    do {
      FUN_005700d0(local_110);
      iVar2 = FUN_0056a1a0(local_110,0);
      FUN_0047f22c(iVar2 + 0x5c);
      local_11c = local_11c + 1;
      local_124 = local_124 + 0x14;
    } while (local_11c < (local_120[1] - *local_120) / 0x14);
  }
  local_124 = 0;
  if (0 < *(int *)(DAT_007992a4 + 4)) {
    do {
      FUN_0045104f(this,param_1,local_124);
      local_124 = local_124 + 1;
    } while (local_124 < *(int *)(DAT_007992a4 + 4));
  }
  if (local_118 == 6) {
    *(undefined4 *)(*(int *)(DAT_007a08e8 + 0x54) + 0x10) = 9;
  }
  fVar4 = 0.0;
  if (local_118 == 5) {
    iVar2 = FUN_004154ab(*(int *)(DAT_007a08e8 + 0x3a4),0);
    if (*(float *)(*(int *)(iVar2 + 0x274) + 0x18) == fVar4) {
      DAT_007a0968 = 0;
      _DAT_0077af78 = *(int *)(iVar2 + 0x274);
      FUN_0054fe70(0);
      FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"hud_RealTimeBettingSlip");
      fVar4 = 0.0;
    }
  }
  iVar3 = FUN_004154ab(*(int *)(DAT_007a08e8 + 0x3a4),0);
  iVar2 = *(int *)((int)this + 0x8c);
  iVar3 = *(int *)(*(int *)(iVar3 + 0x270) + 0x17c) + -1;
  if (iVar3 < iVar2) {
    fVar5 = *(float *)((int)this + 0x44);
    iVar2 = iVar2 + -1;
  }
  else {
    if (iVar3 <= iVar2) goto LAB_00451035;
    fVar5 = -0.0 - *(float *)((int)this + 0x44);
    iVar2 = iVar2 + 1;
  }
  *(int *)((int)this + 0x8c) = iVar2;
  FUN_004b9cb3("SELECT",(int *)((int)this + 0x6c),fVar4,fVar5);
  FUN_004b9dc0(*(undefined4 *)((int)this + 0x8c),0);
LAB_00451035:
  __security_check_cookie(local_c ^ (uint)&local_124);
  return;
}

