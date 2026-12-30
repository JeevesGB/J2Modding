// FUN_004ea582 at 004ea582

void __thiscall FUN_004ea582(void *this,void *param_1)

{
  float fVar1;
  void *pvVar2;
  undefined4 *puVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  void *this_00;
  uint uVar7;
  int *piVar8;
  uint *puVar9;
  uint *puVar10;
  undefined1 auStack_5c [4];
  void *local_58;
  int local_54;
  uint uStack_50;
  uint uStack_4c;
  int iStack_40;
  uint auStack_3c [4];
  uint auStack_2c [8];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)auStack_5c;
  local_54 = *(int *)((int)param_1 + 0x148);
  local_58 = param_1;
  iVar4 = (**(code **)(*(int *)DAT_007a08e8[0xf6] + 0x3c))();
  if (iVar4 == 1) {
    local_54 = 0;
  }
  FUN_0050b3bf((int)this + 0x90);
  FUN_0040a185(0x1a,1);
  puVar3 = DAT_007a08e8;
  if (*(int *)(DAT_007a08e8[0x13] + 0x54) != 0) {
    pvVar2 = *(void **)(DAT_007a08e8[0xe9] + 0x66c);
    *(float *)((int)pvVar2 + 0x498) = -0.0 - *(float *)(*(int *)((int)param_1 + 0xcc) + 0x194);
    *(float *)((int)pvVar2 + 0x48c) = -0.0 - *(float *)(*(int *)((int)param_1 + 0xcc) + 400);
    FUN_0041293c(pvVar2,*(float *)(*(int *)((int)param_1 + 0xcc) + 0x19c));
    FUN_004129be(*(void **)(puVar3[0xe9] + 0x66c),*(float *)(*(int *)((int)param_1 + 0xcc) + 0x198))
    ;
    if (*(float *)(*(int *)((int)param_1 + 0xcc) + 400) == 0.0) {
      *(undefined4 *)(*(int *)(puVar3[0xe9] + 0x66c) + 0x48c) = 0x3f000000;
    }
  }
  iVar4 = FUN_0046b2d7();
  if (*(int *)((int)this + 300) < iVar4) {
    FUN_0040c3c2(&uStack_50);
    FUN_0040c480(&uStack_50);
    FUN_0046b2d7();
    FUN_0040c515(&uStack_50);
    FUN_0040c3eb(auStack_2c);
    FUN_0040c3eb(auStack_3c);
    FUN_005513a0(2,(int *)&uStack_50,auStack_3c,auStack_2c,0,0);
    uVar7 = auStack_2c[0];
    if (auStack_3c[0] != 0) {
      FUN_0056e3b0(auStack_3c[0]);
      uVar7 = auStack_2c[0];
    }
  }
  else {
    if (*(int *)((int)this + 300) <= iVar4) {
      if (*(int *)((int)this + 0x8c) != 0) {
        if (local_54 == 5) {
          FUN_005520a0(0,0);
          uVar7 = 0;
          if ((*(int *)((int)this + 0x70) - *(int *)((int)this + 0x6c)) / 0x4c != 0) {
            local_54 = 0;
            do {
              FUN_00433834(0);
              local_54 = local_54 + 0x4c;
              uVar7 = uVar7 + 1;
            } while (uVar7 < (uint)((*(int *)((int)this + 0x70) - *(int *)((int)this + 0x6c)) / 0x4c
                                   ));
          }
          pvVar2 = local_58;
          FUN_0056a3d0("MOD_",0);
          FUN_004eb0a4(this,pvVar2);
          FUN_004eb801(pvVar2);
          FUN_004eb753(pvVar2);
          *(undefined4 *)((int)this + 0x8c) = 0;
        }
        goto LAB_004eb00a;
      }
      FUN_004a8b2b();
      FUN_004a919e((int)this + 0xc,0);
      puVar3 = DAT_007a08e8;
      DAT_007d47bc = DAT_007d47bc - *(float *)(DAT_007a08e8[1] + 0x24);
      if (DAT_007d47bc < 0.0) {
        DAT_007d47bc = DAT_007d47bc + 0.2;
      }
      iStack_40 = 0;
      FUN_0047f22c(*(int *)((int)this + 0x13c) + 0x5c);
      fVar1 = *(float *)((int)this + 0x118);
      if ((0.0 < fVar1) &&
         (*(float *)((int)this + 0x118) = fVar1 - *(float *)(puVar3[1] + 0x24), DAT_007d47bc < 0.08)
         ) {
        iStack_40 = 1;
        FUN_0047f22c(*(int *)((int)this + 0x13c) + 0x5c);
      }
      if (*(int *)((int)this + 0x120) != 0) {
        FUN_0040c3eb(&uStack_50);
        FUN_0040c3eb(auStack_3c);
        FUN_0040c436(auStack_2c);
        FUN_005513a0(2,(int *)auStack_2c,auStack_3c,&uStack_50,0,0);
        if (auStack_2c[0] != 0) {
          FUN_0056e3b0(auStack_2c[0]);
        }
        if (auStack_3c[0] != 0) {
          FUN_0056e3b0(auStack_3c[0]);
        }
        if (uStack_50 != 0) {
          FUN_0056e3b0(uStack_50);
        }
        *(undefined4 *)((int)this + 0x120) = 0;
      }
      if (*(int *)((int)this + 0x11c) != 0) {
        FUN_0040c3eb(&uStack_50);
        FUN_0040c3eb(auStack_3c);
        FUN_0040c436(auStack_2c);
        FUN_005513a0(2,(int *)auStack_2c,auStack_3c,&uStack_50,0,0);
        if (auStack_2c[0] != 0) {
          FUN_0056e3b0(auStack_2c[0]);
        }
        if (auStack_3c[0] != 0) {
          FUN_0056e3b0(auStack_3c[0]);
        }
        if (uStack_50 != 0) {
          FUN_0056e3b0(uStack_50);
        }
        *(undefined4 *)((int)this + 0x11c) = 0;
      }
      if (local_54 == 1) {
        if (*(int *)((int)this + 0x130) < *(int *)((int)this + 0xf8)) {
          if ((*(int *)((int)this + 0x10c) != 0) && (*(int *)((int)this + 0xf8) == 3)) {
            piVar8 = (int *)((int)this + 0xfc);
            *piVar8 = *piVar8 + -1;
            *(undefined4 *)((int)this + 0x10c) = 0;
            *(int *)((int)this + 0x104) = *piVar8 / 3;
            *(int *)((int)this + 0x100) = *piVar8 % 3;
          }
          if (*(int *)((int)this + 0x108) != 0) {
            *(int *)((int)this + 0x100) =
                 *(int *)((int)this + 0xfc) + *(int *)((int)this + 0x104) * -3;
          }
          iVar4 = *(int *)((int)this + 0x3c);
          *(int *)((int)this + 0x108) = *(int *)((int)this + 0x10c);
          *(int *)((int)this + 0xf8) = *(int *)((int)this + 0xf8) + -1;
          piVar8 = (int *)((int)this + 0x114);
          *piVar8 = *piVar8 + -1;
          if ((iVar4 != 0) && (1 < *piVar8)) {
            FUN_004b9cb3("SELECT",(int *)((int)this + 0x6c),0.0,*(float *)((int)this + 0x44));
            FUN_004b9dc0(iVar4 + -1,0);
          }
          pvVar2 = local_58;
          FUN_004eb0a4(this,local_58);
          FUN_004eb753(pvVar2);
          FUN_005520a0(0,0);
          goto LAB_004eab9e;
        }
      }
      else {
LAB_004eab9e:
        if (local_54 == 2) {
          iVar4 = *(int *)((int)this + 0xf8);
          if (*(int *)((int)this + 0x134) <= iVar4) goto LAB_004eadcb;
          iVar4 = iVar4 + 1;
          *(int *)((int)this + 0xf8) = iVar4;
          piVar8 = (int *)((int)this + 0x114);
          *piVar8 = *piVar8 + 1;
          iStack_40 = *piVar8;
          *(undefined4 *)((int)this + 0x108) = 0;
          if (((*(int *)((int)this + 0x100) == 2) && (iVar4 == *(int *)((int)this + 0x134))) ||
             (*(int *)((int)this + 0x10c) != 0)) {
            *(undefined4 *)((int)this + 0x108) = 1;
            *(int *)((int)this + 0x100) = 3;
          }
          iVar4 = *(int *)((int)this + 0x3c);
          if ((iVar4 != *(int *)((int)this + 0x134) + -1) && (2 < iStack_40)) {
            FUN_004b9cb3("SELECT",(int *)((int)this + 0x6c),0.0,-0.0 - *(float *)((int)this + 0x44))
            ;
            FUN_004b9dc0(iVar4 + 1,0);
          }
          pvVar2 = local_58;
          FUN_004eb0a4(this,local_58);
          FUN_004eb753(pvVar2);
          FUN_005520a0(0,0);
        }
        pvVar2 = local_58;
        if (local_54 == 4) {
          iVar4 = 8;
          if (2 < *(int *)((int)this + 0xf8)) {
            iVar4 = 9;
          }
          iVar6 = *(int *)((int)this + 0xfc);
          if (iVar6 < iVar4) {
            iVar6 = iVar6 + 1;
            *(int *)((int)this + 0xfc) = iVar6;
            *(undefined4 *)((int)this + 0x10c) = 0;
            *(int *)((int)this + 0x104) = iVar6 / 3;
            *(int *)((int)this + 0x100) = iVar6 % 3;
            if (iVar6 == 9) {
              *(undefined4 *)((int)this + 0x10c) = 1;
            }
            *(undefined4 *)((int)this + 0x108) = 0;
            if (((iVar6 % 3 == 2) && (*(int *)((int)this + 0xf8) == *(int *)((int)this + 0x134))) ||
               (*(int *)((int)this + 0x10c) != 0)) {
              *(undefined4 *)((int)this + 0x108) = 1;
              *(undefined4 *)((int)this + 0x100) = 3;
            }
            FUN_004eb0a4(this,local_58);
            FUN_004eb753(pvVar2);
            FUN_005520a0(0,0);
            goto LAB_004eb00a;
          }
        }
        else if (local_54 == 3) {
          iVar4 = *(int *)((int)this + 0xfc);
          if (0 < iVar4) {
            iVar4 = iVar4 + -1;
            *(int *)((int)this + 0xfc) = iVar4;
            *(undefined4 *)((int)this + 0x10c) = 0;
            *(int *)((int)this + 0x104) = iVar4 / 3;
            *(int *)((int)this + 0x100) = iVar4 % 3;
            *(undefined4 *)((int)this + 0x108) = 0;
            if ((iVar4 % 3 == 2) && (*(int *)((int)this + 0xf8) == *(int *)((int)this + 0x134))) {
              *(undefined4 *)((int)this + 0x108) = 1;
              *(undefined4 *)((int)this + 0x100) = 3;
            }
            FUN_004eb0a4(this,local_58);
            FUN_004eb753(pvVar2);
            FUN_005520a0(0,0);
          }
        }
      }
LAB_004eadcb:
      piVar8 = (int *)((int)this + 0xf0);
      iVar4 = *piVar8;
      if (iVar4 == -1) {
        piVar8 = (int *)((int)this + 0xec);
        if (*piVar8 == -1) {
          if (local_54 != 5) goto LAB_004eb00a;
          iVar4 = *(int *)((int)this + 0xf4);
          if (iVar4 == 0) {
            FUN_005520a0(0,0);
          }
          else {
            if (iVar4 == 1) {
              FUN_0040c3c2(&uStack_50);
              uStack_4c = uStack_50;
              FUN_0040c515(&uStack_50);
              FUN_00407ccd(this_00,*(int *)((int)this + 0x110));
              FUN_0040c4c2(&uStack_50);
              iVar4 = (**(code **)(*(int *)*DAT_007a08e8 + 8))();
              if (iVar4 == 1) {
                FUN_0040c4c2(&uStack_50);
              }
              FUN_0040c4c2(&uStack_50);
              FUN_0040c436(auStack_3c);
              FUN_0040c436(auStack_2c);
              piVar8 = (int *)((int)this + 0xf0);
              puVar10 = auStack_3c;
              puVar9 = auStack_2c;
              puVar5 = &uStack_50;
            }
            else {
              if (iVar4 == 2) {
                FUN_004eb5cb((int)local_58);
                goto LAB_004eafeb;
              }
              if (iVar4 == 3) {
                FUN_0040c436(&uStack_50);
                FUN_0040c436(auStack_3c);
              }
              else {
                if (iVar4 != 4) goto LAB_004eafeb;
                FUN_0040c436(&uStack_50);
                FUN_0040c436(auStack_3c);
              }
              FUN_0040c436(auStack_2c);
              puVar10 = &uStack_50;
              puVar9 = auStack_3c;
              puVar5 = auStack_2c;
            }
            FUN_005513a0(4,(int *)puVar5,puVar9,puVar10,piVar8,1);
            if (auStack_2c[0] != 0) {
              FUN_0056e3b0(auStack_2c[0]);
            }
            if (auStack_3c[0] != 0) {
              FUN_0056e3b0(auStack_3c[0]);
            }
            if (uStack_50 != 0) {
              FUN_0056e3b0(uStack_50);
            }
          }
LAB_004eafeb:
          FUN_004eb0a4(this,local_58);
          FUN_004eb801(local_58);
          FUN_004eb753(local_58);
          goto LAB_004eb00a;
        }
        if (*piVar8 == 1) {
          iVar4 = *(int *)((int)this + 0xf4) + -3;
          if (iVar4 != 0) goto LAB_004eaddb;
          FUN_004eb510(this,local_58);
        }
      }
      else {
LAB_004eaddb:
        if (iVar4 == 1) {
          FUN_004eb2c7(this,local_58);
        }
      }
      *piVar8 = -1;
      goto LAB_004eb00a;
    }
    FUN_0040c3c2(&uStack_50);
    FUN_0040c480(&uStack_50);
    FUN_0046b2d7();
    FUN_0040c515(&uStack_50);
    FUN_0040c3eb(auStack_3c);
    FUN_0040c3eb(auStack_2c);
    FUN_005513a0(2,(int *)&uStack_50,auStack_2c,auStack_3c,0,0);
    uVar7 = auStack_3c[0];
    if (auStack_2c[0] != 0) {
      FUN_0056e3b0(auStack_2c[0]);
      uVar7 = auStack_3c[0];
    }
  }
  if (uVar7 != 0) {
    FUN_0056e3b0(uVar7);
  }
  iVar4 = FUN_0046b2d7();
  *(int *)((int)this + 300) = iVar4;
  if (uStack_50 != 0) {
    FUN_0056e3b0(uStack_50);
  }
LAB_004eb00a:
  __security_check_cookie(local_c ^ (uint)auStack_5c);
  return;
}

