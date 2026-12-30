// FUN_0042bf5e at 0042bf5e

void __thiscall
FUN_0042bf5e(void *this,undefined4 *param_1,int param_2,int param_3,int param_4,int param_5)

{
  char cVar1;
  int iVar2;
  float fVar3;
  char *pcVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  uint *puVar5;
  float10 fVar6;
  undefined4 uVar7;
  undefined1 local_1b0 [4];
  void *local_1ac;
  int local_1a8;
  int local_1a4;
  undefined1 local_1a0 [4];
  undefined4 *local_19c;
  uint *local_198;
  float local_194;
  char local_190 [128];
  uint local_110 [65];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  local_1a8 = param_2;
  local_19c = (undefined4 *)0x0;
  if (param_5 != 0) {
    param_1[1] = &DAT_0071a8cc;
    param_1[0x47] = jet::public_interface::IInterface::vftable;
    param_1[0x48] = 0x4001;
  }
  local_1ac = this;
  FUN_0042d646(param_3,(int)this,0);
  *param_1 = CCarBodyPart::vftable;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = CCarBodyPart::vftable;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -0x118;
  param_1[0x2c] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0x41a00000;
  param_1[0x32] = 0x43960000;
  param_1[0x33] = DAT_0078a074;
  param_1[0x2d] = 0;
  param_1[0x31] = 0;
  FUN_00431f5e();
  param_1[0x3a] = 0;
  param_1[0x39] = 0;
  param_1[0x38] = 0;
  param_1[0x3b] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = param_1[0x41];
  param_1[0x3e] = param_1[0x42];
  param_1[0x44] = 0;
  pcVar4 = *(char **)(*(int *)((int)this + 4) + 0xfc);
  if (pcVar4 == (char *)0x0) {
    pcVar4 = "";
  }
  puVar5 = local_110;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    *(char *)puVar5 = cVar1;
    puVar5 = (uint *)((int)puVar5 + 1);
  } while (cVar1 != '\0');
  __strlwr((char *)local_110);
  iVar2 = param_1[3];
  param_1[0x45] =
       *(undefined4 *)(iVar2 + 8 + (uint)(*(uint *)(iVar2 + 0x10) < *(uint *)(iVar2 + 0x14)) * 4);
  local_198 = FUN_006b94b0(local_110,"fbump");
  if (local_198 == (uint *)0x0) {
LAB_0042c24e:
    local_198 = FUN_006b94b0(local_110,"rbump");
    if (local_198 != (uint *)0x0) {
      pcVar4 = FUN_00570320();
      if (pcVar4 == (char *)0x0) {
        fVar6 = FUN_0040d723();
        local_194 = (float)fVar6;
        if (0.33 <= local_194) {
          if (0.66 <= local_194) {
            param_1[0x18] = param_1[0x18] | 0x10;
            param_1[0x33] = (float)param_1[0x33] * 0.3;
          }
          else {
            param_1[0x18] = param_1[0x18] | 8;
          }
        }
        else {
          param_1[0x18] = param_1[0x18] | 4;
        }
        param_1[0x18] = param_1[0x18] | 0x40;
        param_1[0x30] = (float)param_1[0x30] * DAT_0078b7c4;
        uVar7 = 0xc0800000;
        param_1[0x3a] = 2;
        param_1[0x3e] = 0xc0c00000;
        param_1[0x3c] = 0xc0800000;
        param_1[0x3d] = 0xc0800000;
        param_1[0x40] = 0x40800000;
        param_1[0x41] = 0x40800000;
        goto LAB_0042c1dd;
      }
    }
    local_198 = FUN_006b94b0(local_110,"bonnet");
    if (local_198 == (uint *)0x0) {
      puVar5 = FUN_006b94b0(local_110,"boot");
      if (puVar5 != (uint *)0x0) {
        param_1[0x18] = param_1[0x18] | 4;
        param_1[0x30] = (float)param_1[0x30] * 0.5;
        param_1[0x33] = (float)param_1[0x33] * 0.15;
        param_1[0x32] = (float)param_1[0x32] * 0.3;
        param_1[0x3a] = 0x400;
        goto LAB_0042c8ac;
      }
      local_198 = FUN_006b94b0(local_110,"wmir");
      if (local_198 != (uint *)0x0) {
        param_1[0x18] = param_1[0x18] | 0x40;
        param_1[0x30] = (float)param_1[0x30] * 0.01;
        goto LAB_0042c772;
      }
      local_198 = FUN_006b94b0(local_110,"hlight_l");
      if (local_198 == (uint *)0x0) {
        local_198 = FUN_006b94b0(local_110,"hlight_r");
        if (local_198 != (uint *)0x0) {
          fVar6 = FUN_0040d723();
          local_194 = (float)fVar6;
          if (0.33 <= local_194) {
            if (0.66 <= local_194) {
              param_1[0x18] = param_1[0x18] | 0x10;
              param_1[0x33] = (float)param_1[0x33] * 0.5;
            }
            else {
              param_1[0x18] = param_1[0x18] | 8;
            }
          }
          else {
            param_1[0x18] = param_1[0x18] | 4;
          }
          param_1[0x18] = param_1[0x18] | 0x40;
          param_1[0x3a] = 0x80;
          goto LAB_0042c4e4;
        }
        local_198 = FUN_006b94b0(local_110,"rlight_l");
        if (local_198 == (uint *)0x0) {
          local_198 = FUN_006b94b0(local_110,"rlight_r");
          if (local_198 == (uint *)0x0) goto LAB_0042c8ac;
          fVar6 = FUN_0040d723();
          local_194 = (float)fVar6;
          if (0.33 <= local_194) {
            if (0.66 <= local_194) {
              param_1[0x18] = param_1[0x18] | 0x10;
              param_1[0x33] = (float)param_1[0x33] * 0.5;
            }
            else {
              param_1[0x18] = param_1[0x18] | 8;
            }
          }
          else {
            param_1[0x18] = param_1[0x18] | 4;
          }
          param_1[0x3a] = 0x200;
        }
        else {
          fVar6 = FUN_0040d723();
          local_194 = (float)fVar6;
          if (0.33 <= local_194) {
            if (0.66 <= local_194) {
              param_1[0x18] = param_1[0x18] | 0x10;
              param_1[0x33] = (float)param_1[0x33] * 0.5;
            }
            else {
              param_1[0x18] = param_1[0x18] | 8;
            }
          }
          else {
            param_1[0x18] = param_1[0x18] | 4;
          }
          param_1[0x3a] = 0x100;
        }
        param_1[0x18] = param_1[0x18] | 0x40;
        param_1[0x30] = (float)param_1[0x30] * 0.01;
        param_1[0x33] = (float)param_1[0x33] * 2.0;
        param_1[0x3c] = 0xc0000000;
        param_1[0x3d] = 0xc0000000;
        param_1[0x3e] = DAT_00772dec;
        param_1[0x40] = 0x40000000;
        param_1[0x41] = 0x40000000;
        uVar7 = 0xbf800000;
      }
      else {
        fVar6 = FUN_0040d723();
        local_194 = (float)fVar6;
        if (0.33 <= local_194) {
          if (0.66 <= local_194) {
            param_1[0x18] = param_1[0x18] | 0x10;
            param_1[0x33] = (float)param_1[0x33] * 0.5;
          }
          else {
            param_1[0x18] = param_1[0x18] | 8;
          }
        }
        else {
          param_1[0x18] = param_1[0x18] | 4;
        }
        param_1[0x18] = param_1[0x18] | 0x40;
        param_1[0x3a] = 0x40;
LAB_0042c4e4:
        param_1[0x30] = (float)param_1[0x30] * DAT_007954b8;
        param_1[0x33] = 0;
        param_1[0x3c] = 0xc0000000;
        param_1[0x3d] = 0xc0000000;
        param_1[0x3e] = 0x3f800000;
        param_1[0x40] = 0x40000000;
        param_1[0x41] = 0x40000000;
        uVar7 = 0x40400000;
      }
      param_1[0x42] = uVar7;
    }
    else {
      param_1[0x18] = param_1[0x18] | 0x44;
      param_1[0x30] = (float)param_1[0x30] * 0.1;
      param_1[0x33] = (float)param_1[0x33] * DAT_0078f290;
      param_1[0x3a] = 4;
    }
  }
  else {
    pcVar4 = FUN_00570320();
    if (pcVar4 != (char *)0x0) goto LAB_0042c24e;
    fVar6 = FUN_0040d723();
    local_194 = (float)fVar6;
    if (0.33 <= local_194) {
      if (0.66 <= local_194) {
        param_1[0x18] = param_1[0x18] | 0x10;
        param_1[0x33] = (float)param_1[0x33] * 0.5;
      }
      else {
        param_1[0x18] = param_1[0x18] | 8;
      }
    }
    else {
      param_1[0x18] = param_1[0x18] | 4;
    }
    param_1[0x18] = param_1[0x18] | 0x40;
    param_1[0x30] = (float)param_1[0x30] * 0.2;
    param_1[0x3a] = 1;
    param_1[0x3c] = 0xc0800000;
    param_1[0x3d] = 0xc0800000;
    param_1[0x3e] = 0x40800000;
    param_1[0x40] = 0x40800000;
    param_1[0x41] = 0x40800000;
    uVar7 = 0x40c00000;
LAB_0042c1dd:
    fVar3 = DAT_007a0f48;
    param_1[0x42] = uVar7;
    FUN_00628740(fVar3,param_1 + 0x38);
    if (param_1[0x38] != 0) {
      FUN_00431f9e();
      FUN_005b6eb0((int)local_1a0,0);
      FUN_0042a282((int)local_1a0);
      (**(code **)(*(int *)param_1[0x38] + 0x14))();
      (**(code **)(*(int *)param_1[0x38] + 0x18))(0,0x3f800000);
    }
  }
LAB_0042c772:
  if (param_4 == 0) {
    FUN_004088a9();
    FUN_0040c3a8();
    FUN_00570730(extraout_ECX,local_190,"physics\\%s.txt");
    (**(code **)**(undefined4 **)(DAT_007a08e8 + 0x28))(&local_194,local_190,0);
    FUN_00570730(extraout_ECX_00,local_190,"%s_ocd.ocd");
    (**(code **)*local_19c)(&local_1a4,local_190,0);
    if ((local_194 == 0.0) || (local_1a4 == 0)) {
      FUN_004320d2();
    }
    else {
      FUN_00431f9e();
      FUN_0041cc82(local_1a8,&local_1a8,(byte *)local_110,(int)local_1b0,(int)param_1,&local_1a4);
      if (local_1a8 != 0) {
        FUN_0056f0d0();
      }
      FUN_0042a282((int)local_1b0);
    }
    if (local_1a4 != 0) {
      FUN_0056f0d0();
      local_1a4 = 0;
    }
    if (local_194 != 0.0) {
      FUN_0056f0d0();
      local_194 = 0.0;
    }
    FUN_0040c332((int *)&local_19c);
  }
LAB_0042c8ac:
  __security_check_cookie(local_c ^ (uint)&stack0xfffffffc);
  return;
}

