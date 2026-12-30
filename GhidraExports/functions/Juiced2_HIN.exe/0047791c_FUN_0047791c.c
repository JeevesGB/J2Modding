// FUN_0047791c at 0047791c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0047791c(void)

{
  uint uVar1;
  int in_EAX;
  int *piVar2;
  char *_Str1;
  float10 fVar3;
  float fVar4;
  int iVar5;
  float fVar6;
  int iVar7;
  char *_Str2;
  float local_4;
  
  uVar1 = *(uint *)(in_EAX + 0xb18);
  piVar2 = (int *)(DAT_007a08e8 + 4);
  if ((uVar1 & 1) == 0) {
    fVar4 = *(float *)(in_EAX + 0xb04) - *(float *)(*piVar2 + 0x24);
  }
  else {
    fVar4 = *(float *)(*piVar2 + 0x24) + *(float *)(in_EAX + 0xb04);
  }
  *(float *)(in_EAX + 0xb04) = fVar4;
  if ((uVar1 & 4) == 0) {
    fVar4 = *(float *)(in_EAX + 0xb0c) - *(float *)(*piVar2 + 0x24);
  }
  else {
    fVar4 = *(float *)(*piVar2 + 0x24) + *(float *)(in_EAX + 0xb0c);
  }
  *(float *)(in_EAX + 0xb0c) = fVar4;
  if ((uVar1 & 8) == 0) {
    fVar4 = *(float *)(in_EAX + 0xb10) - *(float *)(*piVar2 + 0x24);
  }
  else {
    fVar4 = *(float *)(*piVar2 + 0x24) + *(float *)(in_EAX + 0xb10);
  }
  *(float *)(in_EAX + 0xb10) = fVar4;
  if ((uVar1 & 2) == 0) {
    fVar4 = *(float *)(in_EAX + 0xb08) - *(float *)(*piVar2 + 0x24);
  }
  else {
    fVar4 = *(float *)(*piVar2 + 0x24) + *(float *)(in_EAX + 0xb08);
  }
  *(float *)(in_EAX + 0xb08) = fVar4;
  if (0.0 <= fVar4) {
    if (1.0 < fVar4) {
      fVar4 = 1.0;
    }
  }
  else {
    fVar4 = 0.0;
  }
  *(float *)(in_EAX + 0xb08) = fVar4;
  fVar4 = *(float *)(in_EAX + 0xb0c);
  if (0.0 <= fVar4) {
    if (1.0 < fVar4) {
      fVar4 = 1.0;
    }
  }
  else {
    fVar4 = 0.0;
  }
  *(float *)(in_EAX + 0xb0c) = fVar4;
  fVar4 = *(float *)(in_EAX + 0xb04);
  if (0.0 <= fVar4) {
    if (1.0 < fVar4) {
      fVar4 = 1.0;
    }
  }
  else {
    fVar4 = 0.0;
  }
  *(float *)(in_EAX + 0xb04) = fVar4;
  fVar4 = *(float *)(in_EAX + 0xb10);
  fVar6 = 0.0;
  if ((0.0 <= fVar4) && (fVar6 = fVar4, 1.0 < fVar4)) {
    fVar6 = 1.0;
  }
  *(float *)(in_EAX + 0xb10) = fVar6;
  if (((*(byte *)(*(int **)(in_EAX + 0x910) + 0x971) & 1) == 0) &&
     (*(int *)(**(int **)(in_EAX + 0x910) + 0x18) == 0)) {
    iVar7 = 3;
    fVar4 = 0.0;
    iVar5 = 1;
    fVar3 = FUN_0040cd5e(0.0,1.0);
    FUN_0047772a((void *)0x1e,(float)fVar3,iVar5,fVar4,iVar7);
    iVar7 = 3;
    fVar4 = 0.0;
    iVar5 = 1;
    fVar3 = FUN_0040cd5e(0.0,-1.0);
    FUN_0047772a((void *)0x1f,(float)fVar3,iVar5,fVar4,iVar7);
    FUN_00477d02(0x1e);
  }
  else {
    iVar7 = 2;
    fVar3 = FUN_0040cd5e(0.0,-0.5);
    fVar4 = (float)fVar3;
    iVar5 = 0;
    fVar3 = FUN_0040cd5e(0.0,DAT_0078b7c8);
    FUN_0047772a((void *)0x1e,(float)fVar3,iVar5,fVar4,iVar7);
    iVar7 = 2;
    fVar3 = FUN_0040cd5e(0.0,0.5);
    fVar4 = (float)fVar3;
    iVar5 = 0;
    fVar3 = FUN_0040cd5e(0.0,DAT_0078b7c8);
    FUN_0047772a((void *)0x1f,(float)fVar3,iVar5,fVar4,iVar7);
    _DAT_0077bd78 = -0.0 - *(float *)(**(int **)(in_EAX + 0x910) + 0x14);
    _DAT_0077bd98 = *(undefined4 *)(**(int **)(in_EAX + 0x910) + 0x14);
    FUN_00477d02(0x1e);
  }
  FUN_00477d02(0x1f);
  _Str2 = "RX8";
  local_4 = 1.0;
  _Str1 = FUN_00462b88();
  iVar5 = __stricmp(_Str1,_Str2);
  if (iVar5 == 0) {
    fVar4 = -1.0;
    local_4 = -1.0;
  }
  else {
    fVar4 = 1.0;
  }
  iVar7 = 3;
  fVar6 = 0.0;
  iVar5 = 1;
  fVar3 = FUN_0040cd5e(0.0,fVar4 * -1.0);
  FUN_0047772a((void *)0x23,(float)fVar3,iVar5,fVar6,iVar7);
  iVar7 = 3;
  fVar4 = 0.0;
  iVar5 = 1;
  fVar3 = FUN_0040cd5e(0.0,local_4);
  FUN_0047772a((void *)0x22,(float)fVar3,iVar5,fVar4,iVar7);
  iVar7 = 3;
  fVar4 = 0.0;
  iVar5 = 0;
  fVar3 = FUN_0040cd5e(0.0,-0.8);
  FUN_0047772a(&DAT_00000004,(float)fVar3,iVar5,fVar4,iVar7);
  iVar7 = 3;
  fVar4 = 0.0;
  iVar5 = 0;
  fVar3 = FUN_0040cd5e(0.0,0.8);
  FUN_0047772a(&DAT_00000005,(float)fVar3,iVar5,fVar4,iVar7);
  return;
}

