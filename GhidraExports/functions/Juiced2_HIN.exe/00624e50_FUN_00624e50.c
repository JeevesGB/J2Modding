// FUN_00624e50 at 00624e50

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00624e50(void *this,int param_1,float param_2)

{
  int *piVar1;
  int *piVar2;
  bool bVar3;
  undefined3 extraout_var;
  uint uVar4;
  int iVar5;
  uint uVar6;
  void *extraout_ECX;
  void *extraout_ECX_00;
  double dVar7;
  double dVar8;
  undefined4 uStack_a4;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  float fStack_5c;
  undefined4 uStack_58;
  float fStack_54;
  float fStack_50;
  undefined4 uStack_3c;
  float fStack_30;
  undefined4 uStack_2c;
  float fStack_28;
  float fStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  float fStack_14;
  undefined4 uStack_10;
  
  piVar2 = DAT_007a0ee0;
  if ((*(int *)(param_1 + 0x128) != 0) && (DAT_007954b8 <= param_2)) {
    uStack_a4 = 0x624e92;
    bVar3 = FUN_006229c0(this);
    if (CONCAT31(extraout_var,bVar3) != 0) {
      _DAT_007a0f2c = _DAT_007a0f2c + 1;
      if (*(uint *)(param_1 + 0xc4) < DAT_007698c0) {
        if (*(uint *)(param_1 + 200) < DAT_007698c0) {
          uVar4 = (uint)(*(uint *)(param_1 + 0xc4) < *(uint *)(param_1 + 200));
        }
        else {
          uVar4 = 0;
        }
      }
      else {
        uVar4 = 1;
      }
      uStack_a4 = 0x624ee6;
      FUN_0040d4db(&DAT_007811f8,(float *)(uVar4 * 0x30 + param_1 + 100));
      FUN_005d7700(DAT_007af28c);
      uStack_a4 = DAT_007a0efc;
      (**(code **)(*piVar2 + 0x24))();
      dVar7 = (double)(*(float *)(param_1 + 0x15c) * 0.017453292);
      FUN_006d2635(extraout_ECX);
      fStack_74 = fStack_30;
      fStack_70 = (float)uStack_20;
      fStack_6c = (float)uStack_10;
      fStack_78 = -0.0 - fStack_14;
      fStack_7c = -0.0 - fStack_24;
      fStack_68 = (float)uStack_3c;
      uStack_64 = uStack_2c;
      uStack_60 = uStack_1c;
      fStack_5c = *(float *)(param_1 + 0x164);
      fStack_54 = fStack_5c * (float)dVar7;
      uStack_58 = *(undefined4 *)(param_1 + 0x168);
      dVar8 = (double)(*(float *)(param_1 + 0x160) * 0.017453292);
      FUN_006d2635(extraout_ECX_00);
      fStack_50 = (float)dVar7 / (float)dVar8;
      (**(code **)(*piVar2 + 0x28))(DAT_007a0f00,&fStack_5c);
      (**(code **)(*piVar2 + 0x24))(DAT_007a0f14,&fStack_7c);
      (**(code **)(*piVar2 + 0x24))(DAT_007a0f0c,&fStack_78);
      (**(code **)(*piVar2 + 0x24))(DAT_007a0f10,&uStack_a4);
      (**(code **)(*piVar2 + 0x24))(DAT_007a0f08,&stack0xffffff60);
      fStack_74 = *(float *)(param_1 + 300) * fStack_28;
      fStack_70 = *(float *)(param_1 + 0x130) * fStack_28;
      fStack_6c = *(float *)(param_1 + 0x134) * fStack_28;
      fStack_68 = *(float *)(param_1 + 0x138) * fStack_28;
      (**(code **)(*piVar2 + 0x28))(DAT_007a0f04,&fStack_74);
      FUN_00620ed0();
      FUN_0060ee70();
      uVar4 = 0;
      iVar5 = FUN_005da900();
      if (iVar5 != 0) {
        do {
          FUN_005da770((int)piVar2,uVar4);
          piVar1 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
          (**(code **)(*piVar1 + 0x148))
                    (piVar1,5,0,0,*(undefined4 *)(*(int *)(param_1 + 0x128) + 0x18),0,
                     *(undefined4 *)(*(int *)(param_1 + 0x128) + 0x1c));
          uVar4 = uVar4 + 1;
          uVar6 = FUN_005da900();
        } while (uVar4 < uVar6);
      }
    }
  }
  return;
}

