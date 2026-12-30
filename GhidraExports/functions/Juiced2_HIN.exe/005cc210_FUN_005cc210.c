// FUN_005cc210 at 005cc210

void __thiscall FUN_005cc210(void *this,int *param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  int *piVar6;
  undefined3 extraout_var;
  uint uVar7;
  float fVar8;
  int local_10;
  int local_c [2];
  
  piVar6 = FUN_00600c10();
  iVar3 = *piVar6;
  if (iVar3 != 0) {
    InterlockedExchangeAdd((LONG *)(iVar3 + 4),0x4000);
  }
  local_10 = iVar3;
  if (*(int *)((int)this + 0xa3c) == 0) {
    FUN_006001f0(iVar3,param_1,&local_10,0xffffffff);
    goto LAB_005cc67d;
  }
  if (*(int *)((int)this + 0xc) != 0) {
    FUN_005ac9a0(*(int *)((int)this + 0xc),(int *)(*param_1 + 0x24));
  }
  if ((*(uint *)(*param_1 + 0x28) & ~DAT_007a0ccc & 0x20000) == 0) {
    iVar4 = *(int *)(*(int *)(*param_1 + 0x20) + 0x14);
    if (iVar4 == 0) {
      *(undefined4 *)(DAT_007af28c + 0x44) = 0;
    }
    else {
      bVar5 = FUN_006256d0(iVar4,(int)param_2);
      if (CONCAT31(extraout_var,bVar5) != 0) goto LAB_005cc2c0;
      *(undefined4 *)(DAT_007af28c + 0x44) = 0;
    }
    FUN_005da930();
  }
LAB_005cc2c0:
  if (*(int *)((int)this + 0x778) != *(int *)(DAT_007af28c + 0x14)) {
    *(int *)(DAT_007af28c + 0x14) = *(int *)((int)this + 0x778);
  }
  FUN_005d89d0(local_c);
  if (local_c[0] != 0) {
    piVar6 = (int *)(*(int *)(*(int *)(local_c[0] + 8) + 4) + 8 + local_c[0]);
    uVar7 = InterlockedDecrement(piVar6 + 1);
    if ((uVar7 & 0x3fff) == 0) {
      if (0x4000 < (uVar7 & 0x7ffc000)) {
        (**(code **)(*piVar6 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (*(int *)((int)this + 0x998) != *(int *)(DAT_007af28c + 0x34)) {
    *(int *)(DAT_007af28c + 0x34) = *(int *)((int)this + 0x998);
  }
  FUN_005d89d0(local_c);
  if (local_c[0] != 0) {
    piVar6 = (int *)(*(int *)(*(int *)(local_c[0] + 8) + 4) + 8 + local_c[0]);
    uVar7 = InterlockedDecrement(piVar6 + 1);
    if ((uVar7 & 0x3fff) == 0) {
      if (0x4000 < (uVar7 & 0x7ffc000)) {
        (**(code **)(*piVar6 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  iVar4 = *(int *)((int)this + 0x99c);
  if (iVar4 != 0) {
    if (iVar4 != *(int *)(DAT_007af28c + 0x3c)) {
      *(int *)(DAT_007af28c + 0x3c) = iVar4;
    }
    FUN_005d89d0(local_c);
    if (*(int *)(DAT_007d4710 + 0x114) != 0) {
      FUN_005ddc30(local_c);
    }
    if (local_c[0] != 0) {
      piVar6 = (int *)(*(int *)(*(int *)(local_c[0] + 8) + 4) + 8 + local_c[0]);
      uVar7 = InterlockedDecrement(piVar6 + 1);
      if ((uVar7 & 0x3fff) == 0) {
        if (0x4000 < (uVar7 & 0x7ffc000)) {
          (**(code **)(*piVar6 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  fVar8 = *(float *)(*(int *)((int)this + 8) + 0x1c);
  fVar1 = *(float *)((int)this + 0x1c);
  fVar2 = *(float *)((int)this + 0x6c);
  *(float *)((int)this + 0x6c) = fVar8;
  fVar8 = (fVar8 - fVar2) * *(float *)((int)this + 0x70) + fVar1;
  *(float *)((int)this + 0x1c) = fVar8;
  *(float *)(DAT_007d472c + 0xe0) = fVar8;
  *(float *)(DAT_007d472c + 0xe4) = fVar8 - fVar1;
  FUN_005d8450();
  FUN_005da930();
  if ((*(uint *)(*param_1 + 0x28) & ~DAT_007a0ccc & 0x200000) != 0) {
    FUN_006001f0(iVar3,param_1,&local_10,0xfffffff7);
  }
  FUN_006001f0(iVar3,param_1,&local_10,0xffffffff);
  FUN_005d2470((int)param_2);
  if ((*(uint *)(*param_1 + 0x28) & ~DAT_007a0ccc & 0x2000) != 0) {
    FUN_006885c0((int)param_2);
  }
  FUN_005d2470((int)param_2);
  if ((*(uint *)(*param_1 + 0x28) & ~DAT_007a0ccc & 0x1000) != 0) {
    piVar6 = &DAT_007b3740;
    do {
      if (piVar6[1] != 0) {
        FUN_00627580(piVar6);
      }
      piVar6 = piVar6 + 0x12;
    } while ((int)piVar6 < 0x7b3bc0);
  }
  if ((*(uint *)(*param_1 + 0x28) & ~DAT_007a0ccc & 0x800) != 0) {
    iVar4 = *(int *)(*(int *)(*param_1 + 0x20) + 0x14);
    if (iVar4 != 0) {
      FUN_00626010(iVar4,param_1,param_2);
    }
    FUN_005d2470((int)param_2);
    if (DAT_007a0f48 != (int *)0x0) {
      (**(code **)(*DAT_007a0f48 + 0x1c))(param_2,*(uint *)(*param_1 + 0x28) & ~DAT_007a0ccc);
    }
  }
  if (*(int *)(DAT_007af28c + 0x14) != 0) {
    *(undefined4 *)(DAT_007af28c + 0x14) = 0;
  }
  FUN_005d89d0(local_c);
  if (local_c[0] != 0) {
    piVar6 = (int *)(*(int *)(*(int *)(local_c[0] + 8) + 4) + 8 + local_c[0]);
    uVar7 = InterlockedDecrement(piVar6 + 1);
    if ((uVar7 & 0x3fff) == 0) {
      if (0x4000 < (uVar7 & 0x7ffc000)) {
        (**(code **)(*piVar6 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (*(int *)(DAT_007af28c + 0x34) != 0) {
    *(undefined4 *)(DAT_007af28c + 0x34) = 0;
  }
  FUN_005d89d0(local_c);
  if (local_c[0] != 0) {
    piVar6 = (int *)(*(int *)(*(int *)(local_c[0] + 8) + 4) + 8 + local_c[0]);
    uVar7 = InterlockedDecrement(piVar6 + 1);
    if ((uVar7 & 0x3fff) == 0) {
      if (0x4000 < (uVar7 & 0x7ffc000)) {
        (**(code **)(*piVar6 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (*(int *)(DAT_007af28c + 0x3c) != 0) {
    *(undefined4 *)(DAT_007af28c + 0x3c) = 0;
  }
  FUN_005d89d0(local_c);
  if (*(int *)(DAT_007d4710 + 0x114) != 0) {
    FUN_005ddc30(local_c);
  }
  if (local_c[0] != 0) {
    piVar6 = (int *)(*(int *)(*(int *)(local_c[0] + 8) + 4) + 8 + local_c[0]);
    uVar7 = InterlockedDecrement(piVar6 + 1);
    if ((uVar7 & 0x3fff) == 0) {
      if (0x4000 < (uVar7 & 0x7ffc000)) {
        (**(code **)(*piVar6 + 0xc))();
      }
      FUN_0056f130();
    }
  }
LAB_005cc67d:
  if (iVar3 != 0) {
    FUN_0056f130();
  }
  return;
}

