// FUN_0076b915 at 0076b915

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_0076b915(int param_1,int param_2,char *param_3,int param_4)

{
  char cVar1;
  bool bVar2;
  undefined1 uVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined1 local_38 [24];
  int local_20;
  char *local_1c;
  int local_18;
  int local_14;
  int local_10;
  undefined1 *local_c;
  int local_8;
  
  local_c = local_38;
  local_10 = 0;
  local_20 = 0x18;
  local_8 = 0;
  if (param_4 != 0) {
    if (param_4 == -1) {
      pcVar4 = param_3;
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      param_4 = (int)pcVar4 - (int)(param_3 + 1);
    }
    iVar5 = (int)*param_3;
    if ((iVar5 < 0x30) || (0x32 < iVar5)) {
      uVar10 = 0x6c;
      uVar9 = 0x7a;
    }
    else {
      iVar5 = iVar5 + -0x30;
      local_18 = iVar5;
      if (param_4 + -1 < 1) {
        FUN_00762a94(0xd,100,0x8a,s___crypto_asn1_a_object_c_00c80330,0x72);
        return 0;
      }
      local_14 = (int)param_3[1];
      local_1c = param_3 + 2;
      param_4 = param_4 + -2;
      if (param_4 < 1) {
        return 0;
      }
      while ((local_14 == 0x2e || (local_14 == 0x20))) {
        uVar8 = 0;
        bVar2 = false;
        while (0 < param_4) {
          iVar6 = (int)*local_1c;
          param_4 = param_4 + -1;
          local_1c = local_1c + 1;
          local_14 = iVar6;
          if ((iVar6 == 0x20) || (iVar6 == 0x2e)) break;
          if ((iVar6 < 0x30) || (0x39 < iVar6)) {
            uVar10 = 0x8a;
            uVar9 = 0x82;
            goto LAB_0076bbe9;
          }
          if (bVar2) {
LAB_0076ba3b:
            iVar5 = FUN_0077321d(local_8,10);
            if ((iVar5 == 0) ||
               (iVar6 = FUN_007730e1(local_8,iVar6 + -0x30), iVar5 = local_18, iVar6 == 0))
            goto LAB_0076bbf5;
          }
          else {
            if (0x19999999 < uVar8) {
              bVar2 = true;
              if (((local_8 != 0) || (local_8 = FUN_0076aea3(), local_8 != 0)) &&
                 (iVar5 = FUN_0076b0cc(local_8,uVar8), iVar5 != 0)) goto LAB_0076ba3b;
              goto LAB_0076bbf5;
            }
            uVar8 = iVar6 + -0x30 + uVar8 * 10;
          }
        }
        if (local_10 == 0) {
          if ((iVar5 < 2) && (0x27 < uVar8)) {
            uVar10 = 0xa2;
            uVar9 = 0x93;
            goto LAB_0076bbe9;
          }
          if (bVar2) {
            iVar6 = FUN_007730e1(local_8,iVar5 * 0x28);
            iVar5 = local_18;
            if (iVar6 == 0) goto LAB_0076bbf5;
          }
          else {
            uVar8 = uVar8 + iVar5 * 0x28;
          }
        }
        iVar6 = 0;
        if (bVar2) {
          iVar5 = FUN_0076adf8(local_8);
          iVar7 = (iVar5 + 6) / 7;
          iVar5 = local_18;
          if (local_20 < iVar7) {
            if (local_c != local_38) {
              FUN_0076374b(local_c);
            }
            local_20 = iVar7 + 0x20;
            local_c = (undefined1 *)FUN_007635ad(local_20,s___crypto_asn1_a_object_c_00c80330,0xb8);
            iVar5 = local_18;
            if (local_c == (undefined1 *)0x0) goto LAB_0076bbf5;
          }
          for (; local_18 = iVar5, iVar7 != 0; iVar7 = iVar7 + -1) {
            uVar3 = FUN_0077303f(local_8,0x80);
            local_c[iVar6] = uVar3;
            iVar6 = iVar6 + 1;
            iVar5 = local_18;
          }
        }
        else {
          do {
            local_c[iVar6] = (byte)uVar8 & 0x7f;
            iVar6 = iVar6 + 1;
            uVar8 = uVar8 >> 7;
          } while (uVar8 != 0);
        }
        if (param_1 == 0) {
          local_10 = local_10 + iVar6;
        }
        else {
          if (param_2 < iVar6 + local_10) {
            uVar10 = 0xce;
            uVar9 = 0x6b;
            goto LAB_0076bbe9;
          }
          while (iVar6 = iVar6 + -1, 0 < iVar6) {
            *(byte *)(local_10 + param_1) = local_c[iVar6] | 0x80;
            local_10 = local_10 + 1;
          }
          *(undefined1 *)(local_10 + param_1) = *local_c;
          local_10 = local_10 + 1;
        }
        if (param_4 < 1) {
          if (local_c != local_38) {
            FUN_0076374b(local_c);
          }
          if (local_8 == 0) {
            return local_10;
          }
          FUN_0076ae65(local_8);
          return local_10;
        }
      }
      uVar10 = 0x7c;
      uVar9 = 0x83;
    }
LAB_0076bbe9:
    FUN_00762a94(0xd,100,uVar9,s___crypto_asn1_a_object_c_00c80330,uVar10);
LAB_0076bbf5:
    if (local_c != local_38) {
      FUN_0076374b(local_c);
    }
    if (local_8 != 0) {
      FUN_0076ae65(local_8);
    }
  }
  return 0;
}

