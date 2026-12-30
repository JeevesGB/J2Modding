// FUN_0043fa15 at 0043fa15

void __thiscall FUN_0043fa15(void *this,int param_1)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  void *extraout_ECX;
  void *extraout_ECX_00;
  void *pvVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  float fVar9;
  undefined1 auStack_c4 [4];
  int local_c0;
  byte bStack_b9;
  uint uStack_b8;
  uint uStack_b4;
  int local_b0;
  int local_ac;
  int iStack_a8;
  int iStack_a4;
  int aiStack_a0 [4];
  ushort auStack_90 [66];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)auStack_c4;
  local_c0 = param_1;
  local_ac = *(int *)(param_1 + 0x148);
  if (0.0 < *(float *)((int)this + 0xd0)) {
    fVar9 = *(float *)((int)this + 0xd0) - *(float *)(*(int *)((int)DAT_007a08e8 + 4) + 0x24);
    *(float *)((int)this + 0xd0) = fVar9;
    if (0.0 <= fVar9) {
      piVar1 = (int *)FUN_00596d30();
      (**(code **)(*piVar1 + 0x38))(0x3f800000,0x3f800000);
    }
    else {
      piVar1 = (int *)FUN_00596d30();
      (**(code **)(*piVar1 + 0x38))(0,0);
      *(undefined4 *)((int)this + 0xd0) = 0;
    }
  }
  if ((local_ac == 3) || (local_ac == 4)) {
    iVar3 = *(int *)((int)DAT_007a08e8 + 0x18);
    local_b0 = 0;
    piVar1 = (int *)(iVar3 + 8);
    if (local_ac == 3) {
      if (0 < *(int *)((int)this + 0xd8)) {
        iVar4 = *(int *)((int)this + 0xd8) + -1;
LAB_0043fb03:
        *(int *)((int)this + 0xd8) = iVar4;
      }
    }
    else if ((local_ac == 4) && (*(int *)((int)this + 0xd8) < 8)) {
      iVar4 = *(int *)((int)this + 0xd8) + 1;
      goto LAB_0043fb03;
    }
    *(undefined4 *)(*(int *)((int)this + 0xcc) + 0x44 + *(int *)((int)this + 0xd4) * 4) =
         *(undefined4 *)((int)this + 0xd8);
    iVar4 = FUN_0056a1a0("CAR_CURRENT",0);
    if (iVar4 != 0) {
      FUN_00444c37(aiStack_a0);
      FUN_005649e0();
      if (aiStack_a0[0] != 0) {
        FUN_0056e3b0(aiStack_a0[0]);
      }
    }
    if (piVar1 != (int *)0x0) {
      iVar4 = *piVar1;
      uVar6 = 0;
      if (*(int *)(iVar3 + 0xc) - iVar4 >> 2 != 0) {
        do {
          if (local_b0 != 0) goto LAB_0043fbc7;
          iVar4 = __stricmp((char *)**(undefined4 **)(iVar4 + uVar6 * 4),
                            (&PTR_s_TRIGGERS_A_00775240)
                            [*(int *)(*(int *)((int)this + 0xcc) + 0x44 +
                                     *(int *)((int)this + 0xd4) * 4)]);
          if (iVar4 == 0) {
            local_b0 = *(int *)(*piVar1 + uVar6 * 4);
          }
          iVar4 = *piVar1;
          uVar6 = uVar6 + 1;
        } while (uVar6 < (uint)(*(int *)(iVar3 + 0xc) - iVar4 >> 2));
        if (local_b0 != 0) {
LAB_0043fbc7:
          uStack_b4 = 0;
          uVar6 = *(int *)(local_c0 + 0xf0) - *(int *)(local_c0 + 0xec) >> 2;
          iVar3 = local_c0;
          if (uVar6 != 0) {
            do {
              iStack_a8 = uStack_b4 * 4;
              puVar2 = FUN_006b94b0(*(uint **)(*(int *)(iStack_a8 + *(int *)(iVar3 + 0xec)) + 0x4c),
                                    "GAMEPAD_");
              if (puVar2 != (uint *)0x0) {
                iStack_a4 = *(int *)(iStack_a8 + *(int *)(iVar3 + 0xec));
                FUN_00564870(iStack_a4,-1);
                uStack_b8 = 0x80808080;
                FUN_0043346a(0x80808080);
                iVar3 = local_c0;
              }
              uStack_b4 = uStack_b4 + 1;
            } while (uStack_b4 < uVar6);
          }
          uStack_b8 = 0;
          if (*(int *)(local_b0 + 0xc) - *(int *)(local_b0 + 8) >> 2 != 0) {
            do {
              iStack_a8 = uStack_b8 * 4;
              iVar3 = FUN_0056a1a0(*(char **)(*(int *)(*(int *)(local_b0 + 8) + iStack_a8) + 0xc),0)
              ;
              iStack_a4 = iVar3;
              if (iVar3 != 0) {
                bStack_b9 = 0;
                iVar4 = __stricmp(*(char **)(*(int *)(*(int *)(local_b0 + 8) + iStack_a8) + 0xc),
                                  "GAMEPAD_RIGHT_THUMB_Y");
                if (iVar4 == 0) {
                  FUN_005700a0((short *)auStack_90,
                               *(short **)
                                ((uint)(*(uint *)(iVar3 + 0x1bc) < *(uint *)(iVar3 + 0x1c0)) * 0x10
                                + iVar3 + 0x19c));
                  iVar3 = FUN_00570230(auStack_90);
                  if (iVar3 != 0) {
                    bStack_b9 = 1;
                  }
                }
                FUN_0043f2d8((uint)bStack_b9);
                FUN_005649e0();
                if (aiStack_a0[0] != 0) {
                  FUN_0056e3b0(aiStack_a0[0]);
                }
                uStack_b4 = 0xffffffff;
                FUN_0043346a(0xffffffff);
              }
              uStack_b8 = uStack_b8 + 1;
            } while (uStack_b8 < (uint)(*(int *)(local_b0 + 0xc) - *(int *)(local_b0 + 8) >> 2));
          }
        }
      }
    }
    FUN_005520a0(0,0);
  }
  if (local_ac == 6) {
    puVar2 = (uint *)(*(int *)((int)this + 0xcc) + 0x3c + *(int *)((int)this + 0xd4) * 4);
    *puVar2 = (uint)(*puVar2 != 1);
    iVar3 = FUN_0056a1a0("GEARS",0);
    if (iVar3 != 0) {
      FUN_00564870(iVar3,-1);
    }
    FUN_005520a0(0,0);
  }
  if (local_ac == 7) {
    puVar2 = (uint *)(*(int *)((int)this + 0xcc) + 0x54 + *(int *)((int)this + 0xd4) * 4);
    *puVar2 = (uint)(*puVar2 == 0);
    iVar3 = FUN_0056a1a0("VIBRATION",0);
    if (iVar3 == 0) goto LAB_00440086;
    if (*(int *)(*(int *)((int)this + 0xcc) + 0x54 + *(int *)((int)this + 0xd4) * 4) == 0) {
      FUN_00564870(iVar3,-1);
    }
    else {
      FUN_00564870(iVar3,-1);
      piVar1 = (int *)FUN_00596d30();
      (**(code **)(*piVar1 + 0x38))(0x3f800000,0x3f800000);
      *(undefined4 *)((int)this + 0xd0) = 0x3f000000;
    }
    FUN_005520a0(0,0);
  }
  if (local_ac == 9) {
    puVar2 = (uint *)(*(int *)((int)this + 0xcc) + 0x1c + *(int *)((int)this + 0xd4) * 4);
    *puVar2 = (uint)(*puVar2 == 0);
    iVar3 = FUN_0056a1a0("SPEED_TEXT",0);
    if (iVar3 != 0) {
      FUN_00564870(iVar3,-1);
    }
    FUN_005520a0(0,0);
  }
  if (local_ac == 5) {
    iVar3 = FUN_0056a1a0("MENU",0);
    if (iVar3 != 0) {
      *(undefined4 *)(*(int *)((int)this + 0xcc) + 0x44 + *(int *)((int)this + 0xd4) * 4) =
           *(undefined4 *)(iVar3 + 0x1c4);
    }
    FUN_005520a0(0,0);
    iVar3 = FUN_00408def();
    if (iVar3 == 0) {
      FUN_00551ae0(*(int *)(local_c0 + 0xcc),1,"opts_menu");
      pvVar5 = DAT_007a08e8;
      if (*(int *)((int)DAT_007a08e8 + 0x48) == 0) {
        FUN_004152a3(DAT_007a08e8,"ControlsToOptions",1,0,0);
        pvVar5 = extraout_ECX;
      }
    }
    else {
      FUN_00551ae0(*(int *)(local_c0 + 0xcc),1,"opts_menu");
      pvVar5 = extraout_ECX_00;
    }
    iVar3 = FUN_00402abb(pvVar5,(int *)((int)this + 0xc),*(int **)((int)this + 0xcc));
    if (iVar3 != 0) goto LAB_00440086;
    (**(code **)(**(int **)((int)DAT_007a08e8 + 0x3d8) + 0x14))();
  }
  iVar3 = local_c0;
  if (local_ac == 0xc) {
    puVar7 = (undefined4 *)((int)this + 0xc);
    puVar8 = *(undefined4 **)((int)this + 0xcc);
    for (iVar4 = 0x30; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar8 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
    }
    FUN_005520a0(0,0);
    iVar4 = FUN_00408def();
    if (iVar4 == 0) {
      FUN_00551ae0(*(int *)(iVar3 + 0xcc),1,"opts_menu");
      if (*(int *)((int)DAT_007a08e8 + 0x48) == 0) {
        FUN_004152a3((void *)0x0,"ControlsToOptions",1,0,0);
      }
    }
    else {
      FUN_00551ae0(*(int *)(iVar3 + 0xcc),1,"opts_menu");
    }
  }
LAB_00440086:
  __security_check_cookie(local_c ^ (uint)auStack_c4);
  return;
}

