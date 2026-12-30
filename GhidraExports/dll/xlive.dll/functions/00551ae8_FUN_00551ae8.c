// FUN_00551ae8 at 00551ae8

void FUN_00551ae8(int *param_1,int *param_2,uint param_3,uint param_4,uint *param_5,uint *param_6)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  uint local_5b4;
  undefined2 *local_5b0;
  undefined4 local_5ac;
  uint *local_5a8;
  uint *local_5a4;
  undefined2 local_5a0;
  undefined2 local_59e;
  uint *local_59c;
  uint local_598;
  int *local_594;
  uint local_590;
  int *local_58c;
  undefined2 local_588;
  undefined2 local_586;
  char *local_584;
  uint local_580;
  int local_57c;
  uint local_578;
  int local_574;
  uint local_570;
  uint local_56c;
  int local_568;
  undefined1 local_564 [264];
  undefined1 local_45c [8];
  int local_454 [2];
  WCHAR local_44c [42];
  undefined2 local_3f8;
  undefined2 local_34e;
  undefined1 local_34c [48];
  int local_31c;
  int local_318;
  int local_314;
  undefined1 local_25c [56];
  uint local_224;
  uint local_220;
  char local_21c [272];
  undefined1 local_10c [260];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_594 = param_2;
  local_5a4 = param_5;
  local_5a8 = param_6;
  uVar5 = 0;
  local_56c = 0;
  local_57c = 0;
  local_568 = 0;
  local_580 = 0;
  if ((*(byte *)(param_1 + 0x1b) & 1) == 0) {
    piVar1 = param_1 + 2;
    uVar3 = uVar5;
    if (*piVar1 == 0) {
      iVar2 = FUN_00559ec9(param_1[0x18],(param_4 & 0x20) << 0x16,1,&local_58c,param_1 + 1);
      if (iVar2 != 0) goto LAB_00551b5f;
      if ((*piVar1 == 0) && (param_1[1] != -1)) {
        uVar3 = FUN_00538ebc(param_1[1],0,piVar1,0x50,&local_57c,0);
        if (uVar3 == 0) {
          uVar3 = uVar5;
          if (local_57c != 0) goto LAB_00551bfd;
        }
        else if ((uVar3 != 0x12) && (uVar3 != 0x103)) {
          if (0 < (int)uVar3) {
            uVar3 = uVar3 & 0xffff | 0x80070000;
          }
          goto LAB_00551bfd;
        }
        uVar3 = 0x80070012;
      }
    }
LAB_00551bfd:
    local_58c = local_594;
LAB_00551c0b:
    if (-1 < (int)uVar3) {
      uVar5 = local_56c;
      if ((local_580 != 0) || (param_3 <= local_56c)) goto LAB_00551b49;
      iVar2 = thunk_FUN_005453b2();
      if (iVar2 == 0) {
        local_574 = param_1[2];
        local_578 = 0;
        uVar3 = FUN_0054e47e(local_574);
        if (-1 < (int)uVar3) goto LAB_00551c5a;
        goto LAB_0055223a;
      }
      uVar3 = 0x800704c7;
      goto LAB_00551c0b;
    }
  }
  uVar5 = 0;
LAB_00551b49:
  *local_5a8 = uVar5;
  if (local_5a4 != (uint *)0x0) {
    *local_5a4 = uVar5;
  }
LAB_00551b5f:
  FUN_0045228a();
  return;
LAB_00551c5a:
  if (-1 < (int)uVar3) {
    if (local_578 != 0) goto LAB_00551c0b;
    if ((param_3 <= local_56c) || (iVar2 = thunk_FUN_005453b2(), iVar2 != 0)) goto LAB_0055223a;
    memset(local_25c,0,0x150);
    local_594 = (int *)FUN_0054dbd4(param_1[0x1a]);
    local_590 = -(uint)(local_594 != (int *)0x0) & 0x10;
    if (*param_1 != -1) goto LAB_00551eaf;
    FUN_0054d8a0();
    local_588 = 0;
    local_586 = 0;
    local_584 = (char *)0x0;
    FUN_0054e3a6(local_10c,0x104,1);
    FUN_009757fe(&local_588,local_10c);
    local_586 = 0x104;
    uVar3 = FUN_0054e960(param_1[0x16],param_1[0x17],param_1[0x19],param_1[0x18],0,0,local_594,
                         param_1[0x1a],local_574,local_564);
    if (((int)uVar3 < 0) || (uVar3 = FUN_00975834(&local_588,local_45c), (int)uVar3 < 0))
    goto LAB_0055222e;
    local_570 = CONCAT22(local_570._2_2_,0x2a);
    local_5a0 = 1;
    local_59e = 2;
    local_59c = &local_570;
    FUN_0054d4db(&local_588);
    uVar3 = FUN_00975834(&local_588,&local_5a0);
    if ((int)uVar3 < 0) goto LAB_0055222e;
    FUN_0054d4db(&local_588);
    local_5b4 = -(uint)(*local_584 != '\\') & 0xfffffffd;
    local_5b0 = &local_588;
    local_5ac = 0x40;
    local_568 = FUN_0055b6fd(&local_5b4,local_25c,0x150,param_1);
    while ((-1 < local_568 &&
           (((local_224 & 0x10) != local_590 ||
            (((((local_590 & 0x10) != 0 && (local_220 < 3)) && (local_21c[0] == '.')) &&
             ((local_220 != 2 || (local_21c[1] == '.'))))))))) {
      local_568 = FUN_0055b588(*param_1,local_25c,0x150);
    }
LAB_00551ecc:
    local_578 = (uint)(local_568 < 0);
    if ((int)uVar3 < 0) goto LAB_0055222e;
    local_21c[local_220] = '\0';
    if (local_578 != 0) {
      local_580 = local_578;
      FUN_0054e4ea(local_574);
      iVar2 = param_1[1];
      local_574 = 0;
      if ((iVar2 == -1) || (iVar2 == 0)) {
        local_580 = 1;
      }
      else {
        iVar2 = FUN_00538ebc(iVar2,0,param_1 + 2,0x50,&local_57c,0);
        if (iVar2 == 0) {
          if (local_57c != 0) {
            FindClose((HANDLE)*param_1);
            *param_1 = -1;
          }
          if ((local_56c < param_3) && (local_57c != 0)) {
            local_580 = 0;
          }
        }
      }
      if (local_580 != 0) {
        param_1[0x1b] = param_1[0x1b] | 1;
        if ((((local_568 == -0x7ffffffa) || (local_568 == -0x3fffffc6)) ||
            (local_568 == -0x3fffffcc)) || (local_568 == -0x3ffffff1)) {
          uVar3 = (-(uint)(local_56c != 0) & 0x7ff8ffee) + 0x80070012;
        }
        else {
          uVar3 = FUN_005477a1(local_568);
          if (0 < (int)uVar3) {
            uVar3 = uVar3 & 0xffff | 0x80070000;
          }
        }
      }
      goto LAB_00551c5a;
    }
    memset(local_454,0,0x1f8);
    local_454[0] = local_574;
    local_454[1] = param_1[0x18];
    local_44c[0] = L'\0';
    local_31c = param_1[0x16];
    local_318 = param_1[0x17];
    local_314 = param_1[0x19];
    uVar3 = FID_conflict__StringCchCopyA_12(local_34c,0x2a,local_21c);
    local_570 = uVar3;
    if ((int)uVar3 < 0) goto LAB_0055222e;
    if ((local_594 == (int *)0x0) && ((param_4 & 0x80) == 0)) {
      iVar2 = FUN_0096e3d6();
      local_570 = FUN_00551734(0xfe,local_454,0x1f8,local_44c,0x100,iVar2 * 0x100 + -0x33,0);
      if ((int)local_570 < 0) {
        if ((local_570 == 0x8007012b) && ((param_4 & 8) != 0)) {
LAB_00552093:
          FUN_00547c82(local_44c,0x2a,&DAT_004042cc,local_34c);
          local_3f8 = 0;
          local_570 = 0;
          goto LAB_005520c1;
        }
        if (local_570 != 0x80070570) goto LAB_005520c1;
        if ((param_4 & 0x10) != 0) goto LAB_00552093;
      }
      else {
        if (local_44c[0] == L'\0') {
          local_598 = 0;
          uVar5 = 0xcd;
          do {
            local_570 = FUN_00551734(0xfe,local_454,0x1f8,local_44c,0x100,uVar5,0);
            if ((-1 < (int)local_570) && (local_44c[0] != L'\0')) break;
            local_598 = local_598 + 1;
            uVar5 = uVar5 + 0x100;
          } while (uVar5 < 0x9cd);
          if (((int)local_570 < 0) || (8 < local_598)) {
            FUN_00547c82(local_44c,0x2a,&DAT_004042cc,local_34c);
            local_3f8 = 0;
            local_570 = 0;
          }
        }
        local_34e = 0;
LAB_005520c1:
        if (-1 < (int)local_570) goto LAB_00552119;
        uVar3 = local_570;
        if (local_570 == 0x8007000e) goto LAB_00552111;
      }
      uVar3 = local_570;
      uVar5 = FUN_0054d47f(0xc000009a);
      if (uVar3 == uVar5) goto LAB_00552111;
      if (uVar3 != 0x80070005) {
        FUN_0054d47f(0xc0000022);
      }
      uVar3 = 0;
LAB_00551eaf:
      while (local_568 = FUN_0055b588(*param_1,local_25c,0x150), -1 < local_568) {
        if (((local_224 & 0x10) == local_590) &&
           (((((local_590 & 0x10) == 0 || (2 < local_220)) || (local_21c[0] != '.')) ||
            ((local_220 == 2 && (local_21c[1] != '.')))))) break;
      }
      goto LAB_00551ecc;
    }
    MultiByteToWideChar(0,0,local_21c,-1,local_44c,0x80);
LAB_00552111:
    if ((int)uVar3 < 0) goto LAB_0055222e;
LAB_00552119:
    piVar1 = local_58c + 0x4d;
    local_56c = local_56c + 1;
    piVar4 = local_454;
    piVar6 = local_58c;
    for (iVar2 = 0x4d; uVar3 = local_570, local_58c = piVar1, iVar2 != 0; iVar2 = iVar2 + -1) {
      *piVar6 = *piVar4;
      piVar4 = piVar4 + 1;
      piVar6 = piVar6 + 1;
    }
    goto LAB_00551c5a;
  }
LAB_0055222e:
  if (local_578 == 0) {
LAB_0055223a:
    if (local_574 != 0) {
      FUN_0054e4ea(local_574);
    }
  }
  goto LAB_00551c0b;
}

