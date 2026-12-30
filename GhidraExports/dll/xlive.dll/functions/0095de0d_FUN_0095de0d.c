// FUN_0095de0d at 0095de0d

void __fastcall FUN_0095de0d(int param_1)

{
  int iVar1;
  bool bVar2;
  float fVar3;
  char cVar4;
  undefined4 uVar5;
  float10 fVar6;
  float local_20;
  float local_1c;
  undefined8 local_18;
  float local_10;
  float local_c;
  int local_8;
  
  local_8 = FUN_0093889f(*(undefined4 *)(param_1 + 0x58));
  if ((*(int *)(param_1 + 0x58) == 0) || (local_8 == 0)) {
    *(undefined4 *)(param_1 + 0xc0) = 0;
    *(undefined4 *)(param_1 + 0xc4) = 0;
    *(undefined4 *)(param_1 + 0x60) = 0;
    *(undefined4 *)(param_1 + 0x84) = 0;
    *(undefined4 *)(param_1 + 0x80) = 0;
  }
  else {
    uVar5 = FUN_0093890a(*(int *)(param_1 + 0x58));
    *(undefined4 *)(param_1 + 0x60) = uVar5;
    uVar5 = FUN_00938928(*(undefined4 *)(param_1 + 0x58));
    *(undefined4 *)(param_1 + 0x80) = uVar5;
    FUN_0091a9ec(local_8,(int *)(param_1 + 0x84));
    *(int *)(param_1 + 0x88) = *(int *)(param_1 + 0x80) + *(int *)(param_1 + 0x84);
    FUN_00953124(*(undefined4 *)(param_1 + 0x58),param_1 + 0xc0,param_1 + 0xc4);
  }
  fVar6 = (float10)FUN_009578cd();
  if (((*(int *)(param_1 + 0x5c) != 0) && (*(int *)(param_1 + 0x58) != 0)) && (local_8 != 0)) {
    FUN_009579aa(local_8);
    fVar6 = (float10)0;
  }
  iVar1 = *(int *)(param_1 + 0x88);
  if (iVar1 == 0) {
    *(float *)(param_1 + 0xa4) = (float)fVar6;
  }
  else {
    local_c = (float)iVar1;
    if (iVar1 < 0) {
      local_c = local_c + 4.2949673e+09;
    }
    fVar3 = (float)*(int *)(param_1 + 0x7c);
    if (*(int *)(param_1 + 0x7c) < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    local_18 = (double)(fVar3 * local_c);
    local_10 = *(float *)(param_1 + 0xc4) / local_c;
    fVar6 = (float10)floorf(local_10);
    fVar6 = (float10)local_18 - fVar6 * (float10)local_c;
    if (fVar6 < (float10)0) {
      fVar6 = (float10)0;
    }
    *(float *)(param_1 + 0xa4) = (float)fVar6;
    fVar6 = (float10)0;
  }
  if (((*(int *)(param_1 + 0x5c) == 0) || (*(int *)(param_1 + 0x58) == 0)) || (local_8 == 0)) {
    *(float *)(param_1 + 0xcc) = (float)fVar6;
  }
  else {
    local_20 = (float)fVar6;
    local_1c = (float)fVar6;
    local_18 = *(double *)(param_1 + 0xc0);
    FUN_0091d1a8(local_8,*(int *)(param_1 + 0x5c),0xffffffff,*(undefined4 *)(param_1 + 0x60),
                 *(undefined4 *)(param_1 + 0x80),&local_20);
    *(float *)(param_1 + 0xcc) = (float)local_18 - local_20;
    fVar6 = (float10)local_18._4_4_ - (float10)local_1c;
  }
  *(float *)(param_1 + 200) = (float)fVar6;
  if ((*(byte *)(param_1 + 0x94) & 2) != 0) {
    bVar2 = *(float *)(param_1 + 0xc4) < *(float *)(param_1 + 200);
    FUN_00942c3e(*(undefined4 *)(param_1 + 0x24),bVar2);
    FUN_00942c3e(*(undefined4 *)(param_1 + 0x34),bVar2);
    FUN_00942c3e(*(undefined4 *)(param_1 + 4),0);
    FUN_00942c3e(*(undefined4 *)(param_1 + 0x14),0);
  }
  FUN_0095dbe7();
  if (((*(byte *)(param_1 + 0x94) & 2) != 0) && (0.0 < *(float *)(param_1 + 0xa4))) {
    cVar4 = FUN_00957a41();
    *(undefined1 *)(param_1 + 0x40) = 1;
    *(uint *)(param_1 + 0x3c) = (uint)(cVar4 == '\0');
    FUN_00957952(param_1 + 0x34);
    cVar4 = FUN_00957a16();
    *(undefined1 *)(param_1 + 0x30) = 1;
    *(uint *)(param_1 + 0x2c) = (uint)(cVar4 == '\0');
    FUN_00957952(param_1 + 0x24);
  }
  return;
}

