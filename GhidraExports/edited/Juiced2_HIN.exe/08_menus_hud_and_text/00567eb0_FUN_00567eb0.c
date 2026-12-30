// FUN_00567eb0 at 00567eb0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00567eb0(int *param_1,int *param_2)

{
  int *piVar1;
  uint uVar2;
  void *this;
  void *this_00;
  int iVar3;
  float unaff_ESI;
  float fVar4;
  float fVar5;
  undefined4 uStack_bc;
  undefined4 local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  undefined4 local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_c;
  
  local_2c = 0.0;
  local_44 = 0.0;
  local_b8 = -NAN;
  local_b4 = 2.3509886e-38;
  FUN_00606940(&local_2c,&local_44,*param_2);
  local_40 = local_40 - local_28;
  local_44 = local_44 - local_2c;
  if (((float)param_1[1] != (float)param_1[3]) || ((float)param_1[2] != (float)param_1[4])) {
    *(undefined1 *)((int)param_1 + 0x53) = 0x19;
    iVar3 = param_1[0x14];
    local_64 = local_44 * (float)param_1[1];
    local_60 = (float)param_1[2] * local_40;
    local_5c = local_44 * (float)param_1[3];
    local_50 = (float)param_1[4] * local_40;
    local_58 = local_60;
    local_54 = local_64;
    local_4c = local_5c;
    local_48 = local_50;
    local_24 = local_5c;
    local_20 = local_50;
    local_1c = local_64;
    local_18 = local_60;
    local_c = local_40;
    FUN_005ebe40((int)param_2,param_1 + 0x17,&local_1c,&local_24,iVar3,iVar3,iVar3,iVar3,0,0,0);
    *(undefined1 *)((int)param_1 + 0x53) = 0x33;
    local_a4 = local_64;
    local_ac = local_4c;
    local_b0 = local_60 + DAT_0078f2a4;
    local_a0 = local_60;
    local_30 = (local_b0 - local_60) * 0.125;
    local_3c = 1.0;
    piVar1 = param_1 + 0x16;
    local_38 = 0x3dcccccd;
    local_34 = 0.0;
    local_a8 = local_b0;
    FUN_005ec1b0("Multiply",(int)param_2,piVar1,&local_a4,&local_ac,local_b4,(int)local_b4);
    local_a0 = local_a8;
    local_a4 = local_64;
    local_ac = local_4c;
    local_30 = ((local_48 - DAT_0078f2a4) - local_a8) * 0.125;
    local_3c = 1.0;
    local_38 = 0x3dcccccd;
    local_34 = 0.0;
    local_a8 = local_48 - DAT_0078f2a4;
    FUN_005ec1b0("Multiply",(int)param_2,piVar1,&local_a4,&local_ac,param_1[0x14],param_1[0x14]);
    fVar4 = local_a8;
    local_a4 = local_64;
    local_ac = local_4c;
    local_a0 = local_a8;
    local_a8 = local_48;
    local_30 = (local_48 - fVar4) * 0.125;
    local_3c = 1.0;
    local_38 = 0x3dcccccd;
    local_34 = 0.0;
    FUN_005ec1b0("Multiply",(int)param_2,piVar1,&local_a4,&local_ac,param_1[0x14],param_1[0x14]);
    if (((int)local_64 < (int)local_4c) && ((int)local_60 < (int)local_48)) {
      iVar3 = *param_2;
      local_a4 = 0.0;
      local_ac = 0.0;
      FUN_00606940(&local_a4,&local_ac,iVar3);
      FUN_00605d00(this,iVar3);
    }
    _DAT_007d4804 = *(float *)(*param_1 + 0x16c) * 0.5 + _DAT_007d4804;
    if (6.2831855 < _DAT_007d4804) {
      _DAT_007d4804 = _DAT_007d4804 - 6.2831855;
    }
    local_84 = local_54;
    local_9c = local_54 + DAT_0078f2a4;
    local_90 = local_50 - DAT_0078f2a4;
    local_a4 = local_4c - DAT_0078f2a4;
    local_ac = local_48 - DAT_0078f2a4;
    local_80 = local_50;
    local_78 = local_48;
    local_b8 = (float)CONCAT13(0x7f,(undefined3)local_b8);
    local_94 = local_9c;
    local_8c = local_a4;
    local_88 = local_ac;
    local_7c = local_4c;
    local_3c = local_90;
    FUN_00567930((int)param_1,param_2,&local_94,&local_8c,0,_DAT_007d4804,&local_b8,&local_b8,
                 &local_b4);
    local_94 = local_64;
    local_90 = local_60;
    local_84 = local_64 + DAT_0078f2a4;
    local_80 = local_b0;
    local_7c = local_5c - DAT_0078f2a4;
    local_78 = local_58 + DAT_0078f2a4;
    local_8c = local_5c;
    local_88 = local_58;
    local_b8 = (float)CONCAT13(0x7f,(undefined3)local_b8);
    local_74 = local_78;
    local_6c = local_7c;
    local_14 = local_84;
    FUN_00567930((int)param_1,param_2,&local_94,&local_8c,0,_DAT_007d4804,&local_b4,&local_b4,
                 &local_b8);
    local_94 = local_64;
    local_90 = local_60;
    local_84 = local_54;
    local_80 = local_50;
    local_8c = local_14;
    local_88 = local_b0;
    local_78 = local_3c;
    local_7c = local_9c;
    local_b8 = (float)CONCAT13(0x7f,(undefined3)local_b8);
    FUN_00567930((int)param_1,param_2,&local_94,&local_8c,0,_DAT_007d4804,&local_b4,&local_b8,
                 &local_b4);
    local_8c = local_5c;
    local_88 = local_58;
    local_7c = local_4c;
    local_78 = local_48;
    local_94 = local_6c;
    local_90 = local_74;
    local_80 = local_ac;
    local_84 = local_a4;
    local_b8 = (float)CONCAT13(0x7f,(undefined3)local_b8);
    FUN_00567930((int)param_1,param_2,&local_94,&local_8c,0,_DAT_007d4804,&local_b8,&local_b4,
                 &local_b8);
    local_94 = local_14;
    local_90 = local_b0;
    local_8c = local_6c;
    local_88 = local_74;
    local_84 = local_9c;
    local_80 = local_3c;
    local_7c = local_a4;
    local_78 = local_ac;
    local_b8 = (float)CONCAT13(0x7f,(undefined3)local_b8);
    FUN_00567930((int)param_1,param_2,&local_94,&local_8c,0,_DAT_007d4804,&local_b8,&local_b8,
                 &local_b8);
    local_b0 = ABS(local_c);
    fVar4 = 0.1;
    if (1.1920929e-07 < local_b0) {
      fVar5 = (local_48 - local_60) / local_c;
      local_b0 = ABS(fVar5);
      if (1.1920929e-07 < local_b0) {
        fVar4 = 0.1 / fVar5;
      }
    }
    fVar5 = *(float *)(*param_1 + 0x16c) * 0.5 + (float)param_1[0x30];
    param_1[0x30] = (int)fVar5;
    if (1.0 < fVar5) {
      param_1[0x30] = -0x41000000;
    }
    fVar5 = (float)param_1[0x30];
    local_18 = (local_48 - local_60) * fVar5 + local_60;
    local_20 = local_c * 0.1 + local_18;
    if (-0.0 - fVar4 <= fVar5) {
      if (0.0 <= fVar5) {
        if (fVar5 <= 1.0 - fVar4) {
          if (1.0 - fVar4 * 2.0 < fVar5) {
            local_b8 = (float)CONCAT13((char)(int)(((1.0 - fVar5) / fVar4) * 255.0),
                                       (undefined3)local_b8);
          }
        }
        else {
          local_b8 = (float)((uint)local_b8 & 0xffffff);
        }
      }
      else {
        local_b8 = (float)CONCAT13((char)(int)(((fVar5 + fVar4) / fVar4) * 255.0),
                                   (undefined3)local_b8);
      }
    }
    else {
      local_b8 = (float)((uint)local_b8 & 0xffffff);
    }
    FUN_005ec1b0("Multiply",(int)param_2,param_1 + 0x18,&local_1c,&local_24,local_b8,(int)local_b8);
    iVar3 = *param_2;
    FUN_00606940(&local_2c,&local_44,iVar3);
    FUN_00605d00(this_00,iVar3);
    local_b8 = (float)CONCAT13(0xff,(undefined3)local_b8);
    if ((uint)param_1[0x1c] < DAT_007698c0) {
      if ((uint)param_1[0x1d] < DAT_007698c0) {
        uVar2 = (uint)((uint)param_1[0x1c] < (uint)param_1[0x1d]);
      }
      else {
        uVar2 = 0;
      }
    }
    else {
      uVar2 = 1;
    }
    if (param_1[uVar2 + 0x1a] != 0) {
      if ((uint)param_1[0x2c] < DAT_007698c0) {
        if ((uint)param_1[0x2d] < DAT_007698c0) {
          uVar2 = (uint)((uint)param_1[0x2c] < (uint)param_1[0x2d]);
        }
        else {
          uVar2 = 0;
        }
      }
      else {
        uVar2 = 1;
      }
      iVar3 = param_1[uVar2 * 4 + 0x25] - param_1[uVar2 * 4 + 0x24] >> 1;
      if ((iVar3 != 0) && (iVar3 != 1)) {
        local_ac = local_40 * DAT_0078f298;
        local_a4 = local_44 * 0.009375;
        local_74 = local_44 * (float)param_1[1] + local_a4;
        local_b0 = local_40 * 0.004166667;
        local_98 = local_40 * 0.0125 + (float)param_1[2] * local_40;
        local_70 = local_98 + 1.0;
        local_9c = (float)param_1[3] * local_44 - local_a4;
        local_b4 = (float)CONCAT13(local_b4._3_1_,0xff0000);
        local_b4 = (float)CONCAT22(local_b4._2_2_,0xff00);
        local_b4 = (float)CONCAT31(local_b4._1_3_,0xff);
        local_6c = local_74;
        local_68 = local_98;
        iVar3 = (**(code **)(*(int *)param_1[0x22] + 0x1c))(0,0);
        fVar4 = (float)iVar3;
        if (iVar3 < 0) {
          fVar4 = fVar4 + 4.2949673e+09;
        }
        uStack_bc = CONCAT13(0xd1,(undefined3)uStack_bc);
        local_a0 = (fVar4 + local_b8 + local_a0) - 1.0;
        local_44 = local_7c;
        local_40 = local_78;
        local_34 = local_a4;
        local_30 = local_a0;
        FUN_005ec1b0("Multiply",(int)param_2,param_1 + 0x19,&local_44,&local_34,uStack_bc,uStack_bc)
        ;
        local_78 = (local_a0 + local_b4) - local_b4;
        local_7c = local_74;
        local_a4 = (float)param_1[3] * local_4c - local_ac;
        local_a0 = local_b8 + local_78;
        FUN_005ec1b0("Multiply",(int)param_2,param_1 + 0x19,&local_7c,&local_a4,uStack_bc,uStack_bc)
        ;
        local_78 = local_78 + local_b4 + 1.0;
        local_a0 = local_a0 + local_b4 + 1.0;
        FUN_005ec1b0("Multiply",(int)param_2,param_1 + 0x19,&local_7c,&local_a4,uStack_bc,uStack_bc)
        ;
        (**(code **)(*(int *)param_1[0x22] + 0x28))(param_1[0x31]);
        iVar3 = (**(code **)(*(int *)param_1[0x22] + 0x1c))(0,0);
        fVar4 = (float)iVar3;
        if (iVar3 < 0) {
          fVar4 = fVar4 + 4.2949673e+09;
        }
        local_7c = (fVar4 + local_7c) - unaff_ESI;
        local_80 = (local_b0 - local_88) * 0.5 + local_88;
        if ((uint)param_1[0x2c] < DAT_007698c0) {
          if ((uint)param_1[0x2d] < DAT_007698c0) {
            uVar2 = (uint)((uint)param_1[0x2c] < (uint)param_1[0x2d]);
          }
          else {
            uVar2 = 0;
          }
        }
        else {
          uVar2 = 1;
        }
        iVar3 = (**(code **)(*(int *)param_1[0x22] + 0x18))(param_1[uVar2 * 4 + 0x24]);
        fVar4 = (float)iVar3;
        if (iVar3 < 0) {
          fVar4 = fVar4 + 4.2949673e+09;
        }
        local_84 = local_84 - fVar4 * 0.5;
        if ((uint)param_1[0x2c] < DAT_007698c0) {
          if ((uint)param_1[0x2d] < DAT_007698c0) {
            uVar2 = (uint)((uint)param_1[0x2c] < (uint)param_1[0x2d]);
          }
          else {
            uVar2 = 0;
          }
        }
        else {
          uVar2 = 1;
        }
        if (param_1[uVar2 * 4 + 0x24] != 0) {
          (**(code **)(*(int *)param_1[0x22] + 0x30))
                    (param_2,&local_84,param_1[uVar2 * 4 + 0x24],
                     *(undefined4 *)(*(int *)(*param_1 + 0xa0) + 0x60),0);
        }
        (**(code **)(*(int *)param_1[0x22] + 0x28))(0x3f800000);
      }
    }
    if ((uint)param_1[0x1c] < DAT_007698c0) {
      if ((uint)param_1[0x1d] < DAT_007698c0) {
        uVar2 = (uint)((uint)param_1[0x1c] < (uint)param_1[0x1d]);
      }
      else {
        uVar2 = 0;
      }
    }
    else {
      uVar2 = 1;
    }
    if ((param_1[uVar2 + 0x1a] != 0) && (0.0 < (float)param_1[0x1e])) {
      local_b8 = (float)CONCAT13((char)(int)((float)param_1[0x1e] * 255.0),(undefined3)local_b8);
      local_1c = local_64;
      local_18 = local_60;
      local_24 = local_4c;
      local_20 = local_48;
      FUN_005ebe40((int)param_2,param_1 + 0x17,&local_1c,&local_24,local_b8,local_b8,(int)local_b8,
                   local_b8,0,0,0);
      fVar4 = (float)param_1[0x1e] - *(float *)(*param_1 + 0x16c) * 5.0;
      param_1[0x1e] = (int)fVar4;
      if (fVar4 < 0.0) {
        param_1[0x1e] = 0;
      }
    }
  }
  return;
}

