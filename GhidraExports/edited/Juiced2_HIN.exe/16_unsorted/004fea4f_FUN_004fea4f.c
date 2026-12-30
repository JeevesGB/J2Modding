// FUN_004fea4f at 004fea4f

void FUN_004fea4f(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int *unaff_ESI;
  int iVar6;
  char local_2c [32];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  iVar6 = param_1 * 0x1e8;
  if (*(int *)(unaff_ESI[3] + 4 + iVar6) != 0) {
    iVar3 = unaff_ESI[3] + iVar6;
    uVar2 = FUN_004010f2();
    iVar5 = (uVar2 % *(uint *)(iVar3 + 4)) * 0x18;
    iVar1 = *unaff_ESI;
    unaff_ESI[1] = iVar5 + 8 + iVar3;
    unaff_ESI[2] = param_1;
    if (*(int *)(iVar1 + 0x14) != 0) {
      iVar3 = FUN_004f1feb(iVar1);
      if (((iVar3 == 0) || (iVar3 = FUN_004f1feb(iVar1), *(int *)(iVar3 + 0x2c) == 0)) ||
         (iVar3 = FUN_004f1feb(iVar1), *(int *)(*(int *)(iVar3 + 0x2c) + 0x30c) == 0)) {
        iVar3 = FUN_004d1876();
        if ((*(int *)(iVar3 + 0x8a0) != 0) && (DAT_00772c0c != -1)) {
          param_2 = 0;
        }
        *(undefined4 *)(unaff_ESI[3] + iVar5 + 0x14 + iVar6) = param_3;
        FUN_0068de30(*(int *)(*unaff_ESI + 0x14),(int *)(unaff_ESI[3] + iVar5 + 8 + iVar6),param_2);
        iVar6 = FUN_00408def();
        if ((iVar6 != 2) && (param_1 != 3)) {
          FUN_004fec73(unaff_ESI);
        }
      }
      else {
        iVar6 = FUN_004f1feb(iVar1);
        pcVar4 = *(char **)(*(int *)(*(int *)(iVar6 + 0x2c) + 0x2a8) + 0x2544);
        if (pcVar4 == (char *)0x0) {
          pcVar4 = "";
        }
        FUN_00570060(local_2c,pcVar4);
        iVar6 = __stricmp(local_2c,"Zonda F Roadster");
        if (((((iVar6 == 0) || (iVar6 = __stricmp(local_2c,"Hellcat"), iVar6 == 0)) ||
             ((iVar6 = __stricmp(local_2c,"CCX"), iVar6 == 0 ||
              ((iVar6 = __stricmp(local_2c,"Eclipse GSX"), iVar6 == 0 ||
               (iVar6 = __stricmp(local_2c,"Eclipse 2003"), iVar6 == 0)))))) ||
            (iVar6 = __stricmp(local_2c,"Eclipse GT 2006"), iVar6 == 0)) ||
           (iVar6 = __stricmp(local_2c,"Sagaris"), iVar6 == 0)) {
          switch(param_1) {
          case 0x4d:
          case 0x4e:
          case 0x4f:
          case 0x50:
          case 0x59:
          case 0x5a:
          case 0x5b:
          case 0x5c:
            break;
          case 0x51:
          case 0x52:
          case 0x53:
          case 0x54:
          case 0x5d:
          case 0x5e:
          case 0x5f:
          case 0x60:
            break;
          case 0x55:
          case 0x56:
          case 0x57:
          case 0x58:
          case 0x61:
          case 0x62:
          case 99:
          case 100:
            goto switchD_004feb9e_caseD_55;
          }
        }
        iVar6 = FUN_004f1feb(*unaff_ESI);
        FUN_00481a1c(*(int *)(*(int *)(iVar6 + 0x2c) + 0x30c),param_2);
      }
    }
  }
switchD_004feb9e_caseD_55:
  __security_check_cookie(local_c ^ (uint)&stack0xfffffffc);
  return;
}

