// FUN_005636b0 at 005636b0

void FUN_005636b0(undefined4 param_1,float param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  int in_EAX;
  uint uVar7;
  uint uVar8;
  float10 fVar9;
  float fVar10;
  
  uVar3 = param_1;
  uVar8 = DAT_007698c0;
  iVar2 = *(int *)(in_EAX + 8);
  if (*(float *)(in_EAX + 0x20) == 1.0) {
    if (iVar2 != 0) {
      FUN_005427a0(iVar2);
      param_1 = *(undefined4 *)(*(int *)(in_EAX + 8) + 0x1cc);
      FUN_0043346a(param_1);
      uVar3 = *(undefined4 *)(*(int *)(in_EAX + 8) + 0x1d4);
      param_1._3_1_ = (undefined1)((uint)uVar3 >> 0x18);
      iVar2 = *(int *)(in_EAX + 4);
      *(undefined1 *)(iVar2 + 0x1d7) = param_1._3_1_;
      *(char *)(iVar2 + 0x1d6) = (char)((uint)uVar3 >> 0x10);
      *(char *)(iVar2 + 0x1d5) = (char)((uint)uVar3 >> 8);
      *(char *)(iVar2 + 0x1d4) = (char)uVar3;
    }
    uVar8 = DAT_007698c0;
    iVar2 = *(int *)(in_EAX + 0x10);
    if (iVar2 != 0) {
      uVar7 = (uint)(*(uint *)(iVar2 + 100) < *(uint *)(iVar2 + 0x68));
      if (*(uint *)(iVar2 + 100 + uVar7 * 4) < DAT_007698c0) {
        uVar7 = 1 - uVar7;
        *(uint *)(iVar2 + 100 + uVar7 * 4) = DAT_007698c0;
      }
      puVar1 = (undefined4 *)(iVar2 + 0x5c + uVar7 * 4);
      if (puVar1 != &param_1) {
        *puVar1 = 0;
      }
    }
    iVar2 = *(int *)(in_EAX + 0xc);
    if (iVar2 != 0) {
      uVar7 = (uint)(*(uint *)(iVar2 + 100) < *(uint *)(iVar2 + 0x68));
      if (*(uint *)(iVar2 + 100 + uVar7 * 4) < uVar8) {
        uVar7 = 1 - uVar7;
        *(uint *)(iVar2 + 100 + uVar7 * 4) = uVar8;
      }
      puVar1 = (undefined4 *)(iVar2 + 0x5c + uVar7 * 4);
      if (puVar1 != &param_1) {
        *puVar1 = 0;
        return;
      }
    }
  }
  else {
    if (iVar2 != 0) {
      uVar7 = (uint)(*(uint *)(iVar2 + 100) < *(uint *)(iVar2 + 0x68));
      if (*(uint *)(iVar2 + 100 + uVar7 * 4) < DAT_007698c0) {
        uVar7 = 1 - uVar7;
        *(uint *)(iVar2 + 100 + uVar7 * 4) = DAT_007698c0;
      }
      puVar1 = (undefined4 *)(iVar2 + 0x5c + uVar7 * 4);
      if (puVar1 != &param_1) {
        *puVar1 = 1;
      }
    }
    iVar2 = *(int *)(in_EAX + 0x10);
    if (iVar2 != 0) {
      uVar7 = (uint)(*(uint *)(iVar2 + 100) < *(uint *)(iVar2 + 0x68));
      if (*(uint *)(iVar2 + 100 + uVar7 * 4) < uVar8) {
        uVar7 = 1 - uVar7;
        *(uint *)(iVar2 + 100 + uVar7 * 4) = uVar8;
      }
      puVar1 = (undefined4 *)(iVar2 + 0x5c + uVar7 * 4);
      if (puVar1 != &param_1) {
        *puVar1 = 1;
      }
    }
    if (*(int *)(in_EAX + 0xc) != 0) {
      (**(code **)(**(int **)(in_EAX + 0x10) + 0x1c))();
      fVar9 = (float10)(**(code **)(**(int **)(in_EAX + 0x10) + 0x20))();
      FUN_00542850((float)fVar9);
      iVar2 = *(int *)(in_EAX + 0xc);
      if (0.05 < *(float *)(in_EAX + 0x28) || *(float *)(in_EAX + 0x28) == 0.05) {
        uVar8 = (uint)(*(uint *)(iVar2 + 100) < *(uint *)(iVar2 + 0x68));
        if (*(uint *)(iVar2 + 100 + uVar8 * 4) < DAT_007698c0) {
          uVar8 = 1 - uVar8;
          *(uint *)(iVar2 + 100 + uVar8 * 4) = DAT_007698c0;
        }
        puVar1 = (undefined4 *)(iVar2 + 0x5c + uVar8 * 4);
        if (puVar1 != &param_1) {
          *puVar1 = 1;
        }
      }
      else {
        uVar8 = (uint)(*(uint *)(iVar2 + 100) < *(uint *)(iVar2 + 0x68));
        if (*(uint *)(iVar2 + 100 + uVar8 * 4) < DAT_007698c0) {
          uVar8 = 1 - uVar8;
          *(uint *)(iVar2 + 100 + uVar8 * 4) = DAT_007698c0;
        }
        puVar1 = (undefined4 *)(iVar2 + 0x5c + uVar8 * 4);
        if (puVar1 != &param_1) {
          *puVar1 = 0;
        }
      }
      (**(code **)(**(int **)(in_EAX + 0xc) + 8))(uVar3);
    }
    if (*(int *)(in_EAX + 4) != 0) {
      (**(code **)(**(int **)(in_EAX + 8) + 0x1c))();
      fVar9 = (float10)(**(code **)(**(int **)(in_EAX + 8) + 0x20))();
      FUN_00542850((float)fVar9);
      if (0.05 < *(float *)(in_EAX + 0x28) || *(float *)(in_EAX + 0x28) == 0.05) {
        param_1 = *(undefined4 *)(*(int *)(in_EAX + 8) + 0x1cc);
        FUN_0043346a(param_1);
        uVar4 = *(undefined4 *)(*(int *)(in_EAX + 8) + 0x1d4);
        uVar6 = (undefined1)((uint)uVar4 >> 0x10);
        param_1._3_1_ = (undefined1)((uint)uVar4 >> 0x18);
        uVar5 = param_1._3_1_;
        param_1._0_3_ = CONCAT12(uVar6,(short)((uint)uVar4 >> 8) << 8);
        iVar2 = *(int *)(in_EAX + 4);
        param_1 = CONCAT31(param_1._1_3_,(char)uVar4);
        *(undefined1 *)(iVar2 + 0x1d7) = uVar5;
        *(undefined1 *)(iVar2 + 0x1d6) = uVar6;
        *(char *)(iVar2 + 0x1d5) = (char)((uint)uVar4 >> 8);
        *(char *)(iVar2 + 0x1d4) = (char)uVar4;
      }
      else {
        param_1 = 0;
        FUN_0043346a(0);
        iVar2 = *(int *)(in_EAX + 4);
        *(undefined1 *)(iVar2 + 0x1d7) = 0;
        *(undefined1 *)(iVar2 + 0x1d6) = 0;
        *(undefined1 *)(iVar2 + 0x1d5) = 0;
        *(undefined1 *)(iVar2 + 0x1d4) = 0;
      }
      (**(code **)(**(int **)(in_EAX + 4) + 8))(uVar3);
    }
    fVar10 = *(float *)(in_EAX + 0x28) - param_2;
    *(float *)(in_EAX + 0x28) = fVar10;
    if (fVar10 < 0.0) {
      *(undefined4 *)(in_EAX + 0x28) = 0x3dcccccd;
    }
  }
  return;
}

