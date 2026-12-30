// ___libm_error_support at 006c245a

/* Library Function - Single Match
    ___libm_error_support
   
   Library: Visual Studio 2005 Release */

void __cdecl ___libm_error_support(double *param_1,undefined8 *param_2,double *param_3,int param_4)

{
  code *pcVar1;
  int iVar2;
  DWORD *pDVar3;
  undefined4 local_2c;
  undefined **local_28;
  double local_24;
  undefined8 local_1c;
  double local_14;
  undefined1 local_c;
  undefined1 uStack_b;
  undefined1 uStack_a;
  undefined1 uStack_9;
  undefined1 uStack_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  undefined1 uStack_5;
  
  local_c = 0;
  uStack_b = 0;
  uStack_a = 0;
  uStack_9 = 0;
  uStack_8 = 0;
  uStack_7 = 0;
  uStack_6 = 0;
  uStack_5 = 0;
  if (DAT_00797e0c == 0) {
    pcVar1 = FUN_006b8257;
  }
  else {
    pcVar1 = (code *)FUN_006c00c9(DAT_007e0500);
  }
  if (param_4 < 0xa7) {
    if (param_4 == 0xa6) {
      local_2c = 3;
      local_28 = (undefined **)0x6e27c4;
LAB_006c2509:
      local_24 = *param_1;
      local_1c = *param_2;
      local_14 = *param_3;
      iVar2 = (*pcVar1)(&local_2c);
      if (iVar2 == 0) {
        pDVar3 = FUN_006bffa2();
        *pDVar3 = 0x22;
      }
    }
    else if (param_4 < 0x1a) {
      if (param_4 != 0x19) {
        local_2c = 2;
        if (param_4 == 2) {
          local_2c = 2;
          local_28 = (undefined **)&DAT_006e27dc;
        }
        else {
          if (param_4 == 3) {
            local_28 = (undefined **)&DAT_006e27dc;
            goto LAB_006c2577;
          }
          if (param_4 == 8) {
            local_28 = (undefined **)0x6e27e0;
          }
          else {
            if (param_4 == 9) {
              local_28 = (undefined **)0x6e27e0;
              goto LAB_006c2577;
            }
            if (param_4 != 0xe) {
              if (param_4 != 0xf) {
                if (param_4 != 0x18) {
                  return;
                }
                local_2c = 3;
                goto LAB_006c2502;
              }
              local_28 = &PTR_DAT_006e27e8;
              goto LAB_006c253e;
            }
            local_2c = 3;
            local_28 = &PTR_DAT_006e27e8;
          }
        }
        goto LAB_006c2509;
      }
      local_28 = &PTR_DAT_006e27ec;
LAB_006c253e:
      local_24 = *param_1;
      local_1c = *param_2;
      local_2c = 4;
      local_14 = *param_3;
      (*pcVar1)(&local_2c);
    }
    else {
      if (param_4 != 0x1a) {
        if (param_4 != 0x1b) {
          if (param_4 == 0x1c) goto switchD_006c2634_caseD_3ee;
          if (param_4 != 0x1d) {
            if (param_4 != 0x3a) {
              if (param_4 != 0x3d) {
                return;
              }
              goto switchD_006c2634_caseD_3f1;
            }
            goto switchD_006c2634_caseD_3f0;
          }
          local_28 = &PTR_DAT_006e27ec;
          goto LAB_006c25ed;
        }
        local_2c = 2;
LAB_006c2502:
        local_28 = &PTR_DAT_006e27ec;
        goto LAB_006c2509;
      }
      local_14 = 1.0;
    }
    goto LAB_006c26cd;
  }
  switch(param_4) {
  case 1000:
    local_28 = (undefined **)&DAT_006e27dc;
    break;
  case 0x3e9:
    local_28 = (undefined **)0x6e27e0;
    break;
  case 0x3ea:
    local_28 = &PTR_DAT_006e27e8;
    break;
  case 0x3eb:
    local_28 = (undefined **)&DAT_006e27bc;
    break;
  case 0x3ec:
    local_28 = (undefined **)&DAT_006e27b4;
    break;
  case 0x3ed:
    local_28 = (undefined **)0x6e27ac;
    break;
  case 0x3ee:
switchD_006c2634_caseD_3ee:
    local_28 = &PTR_DAT_006e27ec;
    goto LAB_006c2577;
  case 0x3ef:
    local_28 = (undefined **)&DAT_006e27a4;
    break;
  case 0x3f0:
switchD_006c2634_caseD_3f0:
    local_28 = (undefined **)&DAT_006e27cc;
    goto LAB_006c2577;
  case 0x3f1:
switchD_006c2634_caseD_3f1:
    local_28 = (undefined **)&DAT_006e27d4;
    goto LAB_006c2577;
  case 0x3f2:
    local_28 = &PTR_DAT_006e27a0;
    goto LAB_006c2699;
  case 0x3f3:
    local_28 = (undefined **)&DAT_006e279c;
    goto LAB_006c2699;
  case 0x3f4:
    local_28 = &PTR_PTR_006e2798;
LAB_006c2699:
    local_14 = *param_1 *
               (double)CONCAT17(uStack_5,CONCAT16(uStack_6,CONCAT15(uStack_7,CONCAT14(uStack_8,
                                                  CONCAT13(uStack_9,CONCAT12(uStack_a,CONCAT11(
                                                  uStack_b,local_c)))))));
    *param_3 = local_14;
    local_24 = *param_1;
    local_1c = *param_2;
    goto LAB_006c26aa;
  default:
    goto switchD_006c2634_default;
  }
LAB_006c25ed:
  *param_3 = *param_1;
LAB_006c2577:
  local_24 = *param_1;
  local_1c = *param_2;
  local_14 = *param_3;
LAB_006c26aa:
  local_2c = 1;
  iVar2 = (*pcVar1)(&local_2c);
  if (iVar2 == 0) {
    pDVar3 = FUN_006bffa2();
    *pDVar3 = 0x21;
  }
LAB_006c26cd:
  *param_3 = local_14;
switchD_006c2634_default:
  return;
}

