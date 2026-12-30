// FUN_004fabd9 at 004fabd9

void FUN_004fabd9(void)

{
  float *pfVar1;
  float fVar2;
  void *this;
  int iVar3;
  int in_EAX;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  ulonglong uVar8;
  
  iVar3 = DAT_007a08e8;
  iVar6 = (int)*(char *)(*(int *)(DAT_007992a8 + 0x136c) * 0x264 + 0x4c + DAT_007992a8);
  iVar4 = *(int *)(DAT_007a08e8 + 1000);
  iVar5 = *(int *)(*(int *)(*(int *)((int)*(float *)(in_EAX + 8) * 0x80 + 0x34 + DAT_007992a4) +
                           0x278) + 0x78);
  fVar2 = (float)iVar5;
  if (iVar5 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  if ((*(int *)(iVar4 + 0xf4 + iVar6 * 4) == 0) ||
     (iVar5 = iVar6 * 0x44, pfVar1 = (float *)(iVar5 + 0x14a4 + iVar4),
     *pfVar1 <= fVar2 && fVar2 != *pfVar1)) {
    iVar4 = FUN_00402cd0(iVar5,iVar6,iVar4,fVar2);
    if (iVar4 != 0) {
      (**(code **)(**(int **)(iVar3 + 0x3d8) + 0x14))();
    }
  }
  this = DAT_007992b4;
  iVar4 = (int)*(float *)(in_EAX + 8) * 0x80 + DAT_007992a4;
  iVar5 = *(int *)(*(int *)(iVar4 + 0x34) + 0x278);
  uVar8 = FUN_006bc496();
  piVar7 = (int *)(iVar4 + 8);
  if (*(uint *)(iVar5 + 0x7c) < (uint)uVar8) {
    FUN_004f7912(this,piVar7,3);
  }
  else {
    *(undefined4 *)((int)this + 0x1c) = 1;
    FUN_004f6fc5(this,piVar7,0,0);
  }
  FUN_0040c113(0xffffffff);
  return;
}

