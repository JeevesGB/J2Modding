// FUN_009937cd at 009937cd

void __thiscall FUN_009937cd(undefined4 param_1,uint *param_2)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  void *local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  int local_f0;
  uint local_ec;
  uint local_e8;
  uint local_e4;
  uint local_e0;
  uint local_dc;
  uint local_d8;
  int local_d4;
  uint local_d0;
  uint local_cc;
  uint local_c8;
  char local_c1;
  char local_c0;
  char local_bf;
  char local_be;
  char local_bd;
  uint local_bc;
  uint local_b8;
  uint local_b4;
  uint local_90;
  uint local_8c;
  uint local_88;
  WCHAR local_64 [20];
  WCHAR local_3c;
  undefined4 local_3a [7];
  undefined2 local_1e;
  CHAR local_1c [3];
  char local_19 [2];
  undefined4 uStack_17;
  undefined4 uStack_13;
  undefined4 uStack_f;
  ushort uStack_b;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_d4 = 0;
  local_e4 = 0;
  local_ec = 0;
  local_e8 = 0;
  local_f8 = 0;
  local_f4 = 0;
  local_f0 = 0;
  local_c8 = param_2[1];
  local_dc = param_2[2];
  local_d8 = param_2[3];
  local_cc = *param_2;
  local_3c = L'\0';
  puVar7 = local_3a;
  for (iVar5 = 7; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  }
  *(undefined2 *)puVar7 = 0;
  local_1c[0] = '\0';
  stack0xffffffe5 = 0;
  uStack_17 = 0;
  uStack_13 = 0;
  uStack_f = 0;
  local_d0 = 0x80070002;
  uStack_b = 0;
  local_c0 = '\0';
  local_bf = '\0';
  local_c1 = '\0';
  local_be = '\0';
  local_bd = '\0';
  local_fc = param_1;
  if (local_cc == 0xc) {
    FUN_0099846a();
    local_e0 = CONCAT31(local_e0._1_3_,(char)param_2[0xc]) & 0xffffff01;
    FUN_009986fb(param_2[0xb]);
    uVar8 = local_e0;
    local_cc = 9;
    cVar1 = FUN_009985a0(local_e0);
    if (cVar1 == '\0') {
      local_d0 = 0x80070002;
      goto LAB_00994379;
    }
    cVar1 = FUN_0099854f(uVar8);
    if (cVar1 == '\0') {
      cVar1 = FUN_00998512(uVar8);
      if (cVar1 == '\0') {
        FUN_00998499(uVar8,param_2[10] != 0,&local_c8,&local_dc);
      }
      else {
        local_cc = (param_2[10] != 0) + 10;
        FUN_0099808b(&local_c8,&local_dc);
      }
    }
    else {
      local_cc = (param_2[10] != 0) + 0xd;
      if ((char)local_e0 == '\0') {
        local_bc = local_90;
      }
      local_c8 = local_bc;
      if ((local_bc & 0xffff0000) == 0x10000) {
        FUN_009980b4(uVar8,&local_3c,0x10);
      }
      else if (((local_bc & 0xffff0000) == 0x20000) &&
              (local_dc = local_b4, local_d8 = local_b8, (char)local_e0 == '\0')) {
        local_dc = local_88;
        local_d8 = local_8c;
      }
    }
LAB_00993a17:
    if (local_cc < 0x10) goto LAB_00993a24;
    goto switchD_00993a31_caseD_2;
  }
  if ((param_2[0xc] & 1) == 0) goto LAB_00993a17;
  if (local_cc != 10) {
    if (local_cc == 0xb) {
      local_cc = 5;
    }
    goto LAB_00993a17;
  }
  local_cc = 4;
LAB_00993a24:
  switch(local_cc) {
  case 0:
    local_e4 = FUN_009870f1(local_c8);
    local_ec = local_dc;
    local_d4 = 2;
    local_e8 = local_d8;
    local_be = '\x01';
    local_c8 = local_e4;
    goto LAB_00993a7e;
  case 1:
    local_e4 = FUN_009870f1(local_c8);
    local_e8 = 0;
    local_d4 = 1;
    local_ec = 0x8000;
    local_c0 = '\0';
    local_bf = '\x01';
    local_c1 = '\x01';
    local_be = '\x01';
    local_bd = '\0';
    local_c8 = local_e4;
    goto LAB_0099402e;
  case 2:
  case 3:
  case 0xc:
    break;
  default:
    local_c0 = '\0';
    local_be = '\0';
    goto LAB_00993dee;
  case 6:
    local_c8 = 0xfffe07d1;
    local_be = '\0';
LAB_00993a7e:
    local_bf = '\x01';
    local_bd = '\0';
    goto LAB_00993c34;
  case 7:
  case 8:
    local_e4 = FUN_009870f1(local_c8);
    local_ec = local_d8;
    if (local_cc != 7) {
      local_ec = local_dc;
    }
    local_e8 = 0;
    if ((local_e4 == 0xfffe07d1) || (local_c0 = '\0', local_e4 == 0x585207d1)) {
      local_c0 = '\x01';
    }
    local_be = '\x01';
    local_c8 = local_e4;
LAB_00993dee:
    local_d4 = 3;
    local_bf = '\0';
    local_c1 = '\x01';
    local_bd = '\0';
    break;
  case 9:
    local_e4 = FUN_009870f1(local_c8);
    if ((local_e4 == 0xfffe07d1) || (local_c0 = '\0', local_e4 == 0x585207d1)) {
      local_c0 = '\x01';
    }
    local_ec = local_dc;
    local_bf = '\x01';
    local_c1 = '\x01';
    local_be = '\x01';
    local_bd = '\0';
    local_d4 = 3;
    local_e8 = local_d8;
    local_c8 = local_e4;
    goto LAB_00993b85;
  case 10:
  case 0xb:
    local_c0 = '\0';
    local_bf = '\0';
    local_bd = '\0';
    if ((local_d8 & 0xffff0000) == 0x90000) {
      local_c1 = '\0';
      local_be = '\x01';
      if ((local_c8 != 0xfffe0700) && (local_c8 != 0)) {
        local_e4 = CONCAT22((undefined2)local_cc,(undefined2)local_c8);
        local_ec = local_dc;
        local_d4 = 5;
        local_e8 = local_d8;
      }
    }
    else {
      local_c1 = '\x01';
      local_be = '\0';
    }
    break;
  case 0xd:
  case 0xe:
    local_c0 = '\0';
    local_bf = '\0';
    local_be = '\0';
    if (((local_d8 & 0xf0000000) == 0xe0000000) ||
       (((local_dc == 0 && (local_d8 == 0)) && (param_2[4] != 0xfe)))) {
      local_c1 = '\x01';
    }
    if ((local_c8 & 0xffff0000) == 0x10000) {
      local_d4 = 0x14;
      local_bd = '\x01';
      pcVar3 = "!L!";
      if (local_cc != 0xd) {
        pcVar3 = "!S!";
      }
      strncpy_s(local_1c,0x13,pcVar3,3);
      WideCharToMultiByte(0,0,&local_3c,-1,local_19,0x10,(LPCSTR)0x0,(LPBOOL)0x0);
      pcVar3 = local_19;
      cVar1 = local_19[0];
      while (cVar1 != '\0') {
        if (*pcVar3 == ' ') {
          *pcVar3 = '_';
        }
        pcVar3 = pcVar3 + 1;
        cVar1 = *pcVar3;
      }
      uStack_b = uStack_b & 0xff;
    }
    break;
  case 0xf:
    local_c0 = '\0';
    local_bf = '\0';
    local_be = '\0';
    if (((local_d8 & 0xf0000000) == 0xe0000000) ||
       (((local_dc == 0 && (local_d8 == 0)) && (param_2[4] != 0xfe)))) {
      local_c1 = '\x01';
    }
    if ((local_d8 & 0xffff0000) == 0x90000) {
      local_bd = '\x01';
      FUN_00547c82(&local_3c,0x10,*(undefined4 *)(param_2[0xb] + 0xc));
      local_1e = 0;
      break;
    }
    goto LAB_00993bd0;
  }
switchD_00993a31_caseD_2:
  if (local_cc == 1) {
LAB_0099402e:
    if ((local_c8 == 0xfffe07d1) && (iVar5 = FUN_00501252(1,&local_100,&local_e0), -1 < iVar5)) {
      if (*(uint *)param_2[6] < local_e0) {
        local_d0 = 0x8007007a;
        *(uint *)param_2[6] = local_e0;
      }
      else {
        memcpy((void *)param_2[5],local_100,local_e0);
        local_d0 = 0;
        *(uint *)param_2[6] = local_e0;
      }
      goto LAB_00994379;
    }
  }
LAB_00993b85:
  if ((local_c0 != '\0') &&
     ((local_d0 = FUN_009935b8(local_cc,local_c8,local_dc,local_d8,param_2[5],param_2[6]),
      -1 < (int)local_d0 || (local_d0 == 0x8007007a)))) goto LAB_00994379;
LAB_00993bd0:
  if (local_c1 != '\0') {
    if (((((local_cc == 4) || (local_cc == 5)) || (local_cc == 7)) ||
        ((local_cc == 8 || (local_cc == 9)))) ||
       (((local_cc == 10 || ((local_cc == 0xb || (local_cc == 0xd)))) || (local_cc == 0xe)))) {
      local_d0 = FUN_00993237(param_2[4],local_cc,local_c8,local_dc,local_d8,param_2[5],param_2[6]);
    }
    else {
LAB_00993c34:
      if ((3 < param_2[4]) || (iVar5 = FUN_0098c1db(param_2[4]), iVar5 == 0)) goto LAB_00993ca0;
      local_d0 = FUN_0098d7ab(local_cc,local_c8,local_dc,local_d8,param_2[5],param_2[6]);
      FUN_0098e5a1();
    }
    if ((-1 < (int)local_d0) || (local_d0 == 0x8007007a)) goto LAB_00994379;
  }
LAB_00993ca0:
  if ((((local_bf != '\0') &&
       ((local_f0 = FUN_0098befa(), local_f0 != 0 && (*(uint *)(local_f0 + 0x184) == local_c8)))) &&
      ((local_d0 = FUN_0099a5c6(local_c8,local_dc,local_d8,param_2[5],param_2[6]),
       -1 < (int)local_d0 || (local_d0 == 0x8007007a)))) ||
     ((uVar8 = local_cc, local_bd == '\0' && (local_be == '\0')))) goto LAB_0099436a;
  if ((local_cc == 0xf) || (local_d4 == 0)) {
LAB_00994133:
    if (local_bd == '\0') {
LAB_009941f5:
      if (local_be != '\0') {
        uVar8 = param_2[4];
        if (local_d4 != 0) {
          local_e0 = *(uint *)param_2[6];
          uVar2 = FUN_0055b9f6(local_d4,local_e4,local_ec,local_e8,&local_f8,param_2[5],&local_e0);
          if (((uVar2 == 0) || (uVar2 == 0x7a)) && (local_e0 != 0)) goto LAB_00994117;
        }
        uVar2 = uVar8;
        if (3 < uVar8) {
          uVar6 = 0;
          do {
            iVar5 = FUN_0053bf9c(uVar6);
            uVar2 = uVar6;
            if (iVar5 == 2) break;
            uVar6 = uVar6 + 1;
            uVar2 = uVar8;
          } while ((int)uVar6 < 1);
        }
        iVar5 = FUN_0053bf9c(uVar2);
        if (iVar5 == 2) {
          local_d0 = FUN_00993658(uVar2,local_cc,local_c8,local_dc,local_d8,param_2[5],param_2[6]);
          if ((int)local_d0 < 0) {
            if (local_d0 != 0x8007007a) goto LAB_00994322;
          }
          else if (local_d4 != 0) {
            if (local_d4 != 0x14) {
              uVar4 = *(undefined4 *)param_2[6];
              uVar8 = param_2[5];
              goto LAB_009942fc;
            }
            MultiByteToWideChar(0,0,local_1c,-1,local_64,0x13);
            uVar4 = *(undefined4 *)param_2[6];
            uVar8 = param_2[5];
            goto LAB_009941b9;
          }
          goto LAB_0099436a;
        }
      }
LAB_00994322:
      if (local_bd != '\0') {
        uVar4 = 0;
        if (local_cc == 0xf) {
          uVar4 = 4;
        }
        local_d0 = FUN_00992ce3(param_2[4],local_cc,&local_3c,local_c8,local_dc,local_d8,param_2[5],
                                param_2[6],uVar4);
      }
    }
    else {
      uVar4 = 0;
      if (uVar8 == 0xf) {
        uVar4 = 4;
      }
      local_d0 = FUN_00992ce3(param_2[4],uVar8,&local_3c,local_c8,local_dc,local_d8,param_2[5],
                              param_2[6],uVar4);
      if ((int)local_d0 < 0) {
        if ((local_d0 != 0x8007007a) && (local_d0 != 0x80004004)) goto LAB_009941f5;
      }
      else if ((uVar8 != 0xf) && (local_d4 != 0)) {
        if (local_d4 == 0x14) {
          MultiByteToWideChar(0,0,local_1c,-1,local_64,0x13);
          uVar4 = *(undefined4 *)param_2[6];
          uVar8 = param_2[5];
LAB_009941b9:
          FUN_0055ba3d(0x14,local_64,0,0,uVar8,uVar4);
        }
        else {
          uVar4 = *(undefined4 *)param_2[6];
          uVar8 = param_2[5];
LAB_009942fc:
          FUN_0055b9cb(local_d4,local_e4,local_ec,local_e8,0,0,uVar8,uVar4);
        }
      }
    }
  }
  else {
    local_e0 = *(uint *)param_2[6];
    if (local_d4 == 0x14) {
      MultiByteToWideChar(0,0,local_1c,-1,local_64,0x13);
      uVar2 = FUN_0055ba62(0x14,local_64,&local_f8,param_2[5],&local_e0);
    }
    else {
      uVar2 = FUN_0055b9f6(local_d4,local_e4,local_ec,local_e8,&local_f8,param_2[5],&local_e0);
    }
    if (((uVar2 != 0) && (uVar2 != 0x7a)) || (local_e0 == 0)) goto LAB_00994133;
LAB_00994117:
    *(uint *)param_2[6] = local_e0;
    local_d0 = uVar2;
    if (0 < (int)uVar2) {
      local_d0 = uVar2 & 0xffff | 0x80070000;
    }
  }
LAB_0099436a:
  if (local_f0 != 0) {
    FUN_0099aa63();
  }
LAB_00994379:
  FUN_0045228a();
  return;
}

