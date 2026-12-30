// FUN_00537720 at 00537720

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00537720(void *this,int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  float *pfVar11;
  float *pfVar12;
  float10 fVar13;
  float local_10;
  float local_c;
  float local_8;
  
  if (*(void **)((int)this + 0x154) == (void *)0x0) {
    if ((*(uint *)((int)this + 0x1ec) & 0x20) == 0) {
      pfVar12 = (float *)((int)this + 0x17c);
      FUN_00401148(pfVar12);
      if ((*(byte *)((int)this + 0x1ec) & 1) != 0) {
        fVar1 = *(float *)((int)this + 0x1ac);
        fVar2 = *(float *)((int)this + 0x1a8);
        fVar3 = *(float *)((int)this + 0x1a4);
        iVar10 = (uint)(*(uint *)((int)this + 0xc4) < *(uint *)((int)this + 200)) * 0x30;
        fVar4 = *(float *)((int)this + iVar10 + 0x68);
        fVar5 = *(float *)((int)this + iVar10 + 0x6c);
        pfVar11 = (float *)((int)this + iVar10 + 100);
        fVar6 = *pfVar11;
        fVar7 = pfVar11[8];
        fVar8 = pfVar11[9];
        fVar9 = pfVar11[10];
        *(float *)((int)this + 0x180) =
             *(float *)((int)this + 0x180) +
             pfVar11[4] * fVar3 + *(float *)((int)this + iVar10 + 0x78) * fVar2 + pfVar11[6] * fVar1
        ;
        *pfVar12 = *pfVar12 + fVar4 * fVar2 + fVar5 * fVar1 + fVar6 * fVar3;
        *(float *)((int)this + 0x184) =
             *(float *)((int)this + 0x184) + fVar7 * fVar3 + fVar8 * fVar2 + fVar9 * fVar1;
      }
      (**(code **)(**(int **)((int)this + 0x150) + 4))(pfVar12);
      if ((*(byte *)((int)this + 0x1ec) & 2) != 0) {
        fVar1 = *(float *)((int)this + 0x1b8);
        fVar2 = *(float *)((int)this + 0x1bc);
        fVar3 = *(float *)((int)this + 0x1b4);
        iVar10 = (uint)(*(uint *)((int)this + 0xc4) < *(uint *)((int)this + 200)) * 0x30;
        pfVar12 = (float *)((int)this + iVar10 + 100);
        local_10 = *(float *)((int)this + iVar10 + 0x68) * fVar1 +
                   *(float *)((int)this + iVar10 + 0x6c) * fVar2 + fVar3 * *pfVar12;
        local_c = pfVar12[4] * fVar3 + pfVar12[5] * fVar1 + pfVar12[6] * fVar2;
        local_8 = pfVar12[8] * fVar3 + pfVar12[9] * fVar1 + pfVar12[10] * fVar2;
        FUN_00418660();
        (**(code **)(**(int **)((int)this + 0x150) + 0x24))
                  (&local_10,*(undefined4 *)((int)this + 0x1c4),*(undefined4 *)((int)this + 0x1c8),
                   *(undefined4 *)((int)this + 0x1cc));
      }
    }
    else if ((*(uint *)((int)this + 0x1ec) & 0x7c0) != 0x7c0) {
      if ((_DAT_007d64d0 & 1) == 0) {
        _DAT_007d64d0 = _DAT_007d64d0 | 1;
        DAT_007d64c0 = 0.0;
        DAT_007d64c4 = 0.0;
        DAT_007d64c8 = 20.0;
      }
      iVar10 = ((*(int *)((int)this + 0x1ec) << 0x15) >> 0x1b) * 0x10;
      local_10 = *(float *)(iVar10 + 0xc4 + param_1) +
                 *(float *)(param_1 + 0xc) * DAT_007d64c8 + *(float *)(param_1 + 8) * DAT_007d64c4 +
                 DAT_007d64c0 * *(float *)(param_1 + 4);
      local_c = *(float *)(iVar10 + 200 + param_1) +
                *(float *)(param_1 + 0x1c) * DAT_007d64c8 +
                *(float *)(param_1 + 0x18) * DAT_007d64c4 +
                *(float *)(param_1 + 0x14) * DAT_007d64c0;
      local_8 = *(float *)(iVar10 + 0xcc + param_1) +
                *(float *)(param_1 + 0x2c) * DAT_007d64c8 +
                *(float *)(param_1 + 0x28) * DAT_007d64c4 +
                *(float *)(param_1 + 0x24) * DAT_007d64c0;
      (**(code **)(**(int **)((int)this + 0x150) + 4))(&local_10);
    }
  }
  else {
    FUN_00537720(*(void **)((int)this + 0x154),param_1);
  }
  (**(code **)(**(int **)((int)this + 0x150) + 0x28))
            (param_1,(*(int *)((int)this + 0x1ec) << 0x15) >> 0x1b);
  fVar13 = (float10)(**(code **)(**(int **)((int)this + 0x150) + 0x10))();
  *(float *)((int)this + 0x128) = (float)fVar13;
  return;
}

