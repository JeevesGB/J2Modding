// FUN_005f0230 at 005f0230

void __thiscall FUN_005f0230(void *this,int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  uVar7 = DAT_007698c0;
  if (*(int *)((int)this + 0xf0) != 0) {
    iVar2 = *(int *)((int)this + 0x14);
    fVar12 = *(float *)(iVar2 + 0x58);
    fVar9 = *(float *)(iVar2 + 0x5c);
    uVar5 = *(uint *)((int)this + 0xa8);
    fVar11 = *(float *)(iVar2 + 100) - fVar9;
    fVar8 = *(float *)(iVar2 + 0x60) - fVar12;
    if (*(uint *)((int)this + 0xa4) < DAT_007698c0) {
      if (uVar5 < DAT_007698c0) {
        uVar4 = (uint)(*(uint *)((int)this + 0xa4) < uVar5);
      }
      else {
        uVar4 = 0;
      }
    }
    else {
      uVar4 = 1;
    }
    fVar15 = *(float *)((int)this + uVar4 * 8 + 0x94) * fVar8 + fVar12;
    if (*(uint *)((int)this + 0xa4) < DAT_007698c0) {
      if (uVar5 < DAT_007698c0) {
        uVar5 = (uint)(*(uint *)((int)this + 0xa4) < uVar5);
      }
      else {
        uVar5 = 0;
      }
    }
    else {
      uVar5 = 1;
    }
    uVar4 = *(uint *)((int)this + 0xc0);
    fVar14 = *(float *)((int)this + uVar5 * 8 + 0x98) * fVar11 + fVar9;
    if (*(uint *)((int)this + 0xbc) < DAT_007698c0) {
      if (uVar4 < DAT_007698c0) {
        uVar5 = (uint)(*(uint *)((int)this + 0xbc) < uVar4);
      }
      else {
        uVar5 = 0;
      }
    }
    else {
      uVar5 = 1;
    }
    fVar12 = *(float *)((int)this + uVar5 * 8 + 0xac) * fVar8 + fVar12;
    if (*(uint *)((int)this + 0xbc) < DAT_007698c0) {
      if (uVar4 < DAT_007698c0) {
        uVar5 = (uint)(*(uint *)((int)this + 0xbc) < uVar4);
      }
      else {
        uVar5 = 0;
      }
    }
    else {
      uVar5 = 1;
    }
    fVar9 = *(float *)((int)this + uVar5 * 8 + 0xb0) * fVar11 + fVar9;
    if (*(uint *)((int)this + 0x28) < DAT_007698c0) {
      if (*(uint *)((int)this + 0x2c) < DAT_007698c0) {
        uVar5 = (uint)(*(uint *)((int)this + 0x28) < *(uint *)((int)this + 0x2c));
      }
      else {
        uVar5 = 0;
      }
    }
    else {
      uVar5 = 1;
    }
    fVar8 = *(float *)((int)this + uVar5 * 4 + 0x20) + fVar15;
    if (*(uint *)((int)this + 0x48) < DAT_007698c0) {
      if (*(uint *)((int)this + 0x4c) < DAT_007698c0) {
        uVar5 = (uint)(*(uint *)((int)this + 0x48) < *(uint *)((int)this + 0x4c));
      }
      else {
        uVar5 = 0;
      }
    }
    else {
      uVar5 = 1;
    }
    fVar11 = *(float *)((int)this + uVar5 * 4 + 0x40) + fVar14;
    if (*(uint *)((int)this + 0x38) < DAT_007698c0) {
      if (*(uint *)((int)this + 0x3c) < DAT_007698c0) {
        uVar5 = (uint)(*(uint *)((int)this + 0x38) < *(uint *)((int)this + 0x3c));
      }
      else {
        uVar5 = 0;
      }
    }
    else {
      uVar5 = 1;
    }
    fVar13 = fVar12 - *(float *)((int)this + uVar5 * 4 + 0x30);
    if (*(uint *)((int)this + 0x58) < DAT_007698c0) {
      if (*(uint *)((int)this + 0x5c) < DAT_007698c0) {
        uVar5 = (uint)(*(uint *)((int)this + 0x58) < *(uint *)((int)this + 0x5c));
      }
      else {
        uVar5 = 0;
      }
    }
    else {
      uVar5 = 1;
    }
    fVar10 = fVar9 - *(float *)((int)this + uVar5 * 4 + 0x50);
    if (*(uint *)((int)this + 0x8c) < DAT_007698c0) {
      if (*(uint *)((int)this + 0x90) < DAT_007698c0) {
        uVar5 = (uint)(*(uint *)((int)this + 0x8c) < *(uint *)((int)this + 0x90));
      }
      else {
        uVar5 = 0;
      }
    }
    else {
      uVar5 = 1;
    }
    if ((*(byte *)((int)this + uVar5 * 4 + 0x84) & 1) != 0) {
      puVar6 = (undefined4 *)FUN_00631e60((int)this + 0xd4);
      uVar3 = *puVar6;
      if (*(uint *)((int)this + 0x48) < uVar7) {
        if (*(uint *)((int)this + 0x4c) < uVar7) {
          uVar7 = (uint)(*(uint *)((int)this + 0x48) < *(uint *)((int)this + 0x4c));
        }
        else {
          uVar7 = 0;
        }
      }
      else {
        uVar7 = 1;
      }
      local_c = *(float *)((int)this + uVar7 * 4 + 0x40) + fVar14;
      local_18 = fVar15;
      local_14 = fVar14;
      local_10 = fVar12;
      FUN_005ebb90(&local_18,uVar3,uVar3,uVar3,uVar3);
      if (*(uint *)((int)this + 0x28) < DAT_007698c0) {
        if (*(uint *)((int)this + 0x2c) < DAT_007698c0) {
          uVar7 = (uint)(*(uint *)((int)this + 0x28) < *(uint *)((int)this + 0x2c));
        }
        else {
          uVar7 = 0;
        }
      }
      else {
        uVar7 = 1;
      }
      local_18 = *(float *)((int)this + uVar7 * 4 + 0x20) + fVar15;
      local_14 = fVar9;
      local_10 = fVar15;
      local_c = fVar14;
      FUN_005ebb90(&local_10,uVar3,uVar3,uVar3,uVar3);
      if (*(uint *)((int)this + 0x38) < DAT_007698c0) {
        if (*(uint *)((int)this + 0x3c) < DAT_007698c0) {
          uVar7 = (uint)(*(uint *)((int)this + 0x38) < *(uint *)((int)this + 0x3c));
        }
        else {
          uVar7 = 0;
        }
      }
      else {
        uVar7 = 1;
      }
      local_10 = fVar12 - *(float *)((int)this + uVar7 * 4 + 0x30);
      local_18 = fVar12;
      local_14 = fVar9;
      local_c = fVar14;
      FUN_005ebb90(&local_10,uVar3,uVar3,uVar3,uVar3);
      if (*(uint *)((int)this + 0x58) < DAT_007698c0) {
        if (*(uint *)((int)this + 0x5c) < DAT_007698c0) {
          uVar7 = (uint)(*(uint *)((int)this + 0x58) < *(uint *)((int)this + 0x5c));
        }
        else {
          uVar7 = 0;
        }
      }
      else {
        uVar7 = 1;
      }
      local_c = fVar9 - *(float *)((int)this + uVar7 * 4 + 0x50);
      local_18 = fVar12;
      local_14 = fVar9;
      local_10 = fVar15;
      FUN_005ebb90(&local_10,uVar3,uVar3,uVar3,uVar3);
    }
    local_18 = fVar8;
    local_14 = fVar11;
    local_10 = fVar13;
    local_c = fVar10;
    if (*(int *)((int)this + 0x100) == 0) {
      FUN_006061c0(*param_1,(int *)((int)this + 0xf4),&local_18);
    }
    else {
      FUN_005ec810((int)param_1,(int)this + 0x100,&local_18,&local_10,0xffffffff,0xffffffff,-1,
                   0xffffffff,0);
    }
    *(undefined4 *)((int)this + 0xf0) = 0;
    if (*(int *)((int)this + 0xfc) != 0) {
      FUN_005f3450((int)&local_10);
      fVar12 = local_c;
      if (local_c != 0.0) {
        FUN_0056f040(*(int *)(*(int *)((int)local_c + 0xe4) + 4) + 0xe4 + (int)local_c);
      }
      (**(code **)(**(int **)((int)this + 0xfc) + 4))();
      if (fVar14 != 0.0) {
        piVar1 = (int *)(*(int *)(*(int *)((int)fVar14 + 0xe4) + 4) + 0xe4 + (int)fVar14);
        uVar7 = InterlockedDecrement(piVar1 + 1);
        if ((uVar7 & 0x3fff) == 0) {
          if (0x4000 < (uVar7 & 0x7ffc000)) {
            (**(code **)(*piVar1 + 0xc))();
          }
          FUN_0056f130();
        }
      }
      if (fVar12 != 0.0) {
        FUN_0056f130();
      }
    }
  }
  return;
}

