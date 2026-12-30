// FUN_005421d0 at 005421d0

undefined4 __thiscall FUN_005421d0(void *this,int param_1,undefined4 *param_2,int param_3)

{
  float fVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  int *unaff_EBX;
  int *unaff_ESI;
  int iVar5;
  float fVar6;
  undefined4 uStack_40;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar5 = param_1 * 0x2c;
  (**(code **)(*(int *)(iVar5 + *(int *)((int)this + 0xc0)) + 0x38))();
  uVar3 = (**(code **)(*(int *)(*(int *)((int)this + 0xc0) + iVar5) + 0x34))();
  iVar5 = *(int *)((int)this + 0xc0) + iVar5;
  (**(code **)*param_2)();
  (**(code **)(*unaff_EBX + 0x4c))(unaff_EBX,uVar3,uStack_18,uStack_14);
  if (((float)param_2[0x1e] != 0.0) && (*(float *)(param_3 + 4) != 0.0)) {
    fVar1 = (float)*(int *)(iVar5 + 4);
    if (*(int *)(iVar5 + 4) < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    fVar6 = ((*(float *)(param_3 + 0x24) * *(float *)(param_3 + 0x44) +
              *(float *)(param_3 + 0x20) * *(float *)(param_3 + 0x40) +
             *(float *)(param_3 + 0x1c) * *(float *)(param_3 + 0x3c)) * (float)param_2[0x1e]) /
            (*(float *)(param_3 + 4) * 3430.0);
    if (-0.3 <= fVar6) {
      if (0.3 < fVar6) {
        fVar6 = 0.3;
      }
    }
    else {
      fVar6 = -0.3;
    }
    uStack_40 = (undefined4)(longlong)ROUND(fVar1 / (fVar6 + 1.0));
    *(undefined4 *)(iVar5 + 4) = uStack_40;
  }
  uVar4 = *(uint *)(iVar5 + 4);
  uVar2 = DAT_0079a2d0;
  if ((uVar4 < DAT_0079a2d0) || (uVar2 = DAT_0079a2d4, DAT_0079a2d4 < uVar4)) {
    uVar4 = uVar2;
  }
  *(uint *)(iVar5 + 4) = uVar4;
  if (*(uint *)(iVar5 + 8) != uVar4) {
    *(uint *)(iVar5 + 8) = uVar4;
    (**(code **)(*unaff_ESI + 0x44))(unaff_ESI,uVar4);
  }
  return 0;
}

