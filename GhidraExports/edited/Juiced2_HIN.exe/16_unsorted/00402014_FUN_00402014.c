// FUN_00402014 at 00402014

void FUN_00402014(void)

{
  int in_EAX;
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  
  uVar3 = 0;
  FUN_004022ea(*(float *)(*(int *)(DAT_007a08e8 + 0x370) + 0x54),0);
  if (*(int *)(DAT_007a08e8 + 0x68) == 0) goto switchD_00402053_default;
  switch(*(undefined4 *)(DAT_007a08e8 + 0x41c)) {
  case 1:
    if (*(int *)(DAT_007a08e8 + 0x48) != 0) goto switchD_00402053_caseD_7;
    goto LAB_00402205;
  case 2:
  case 3:
    if ((*(int *)(DAT_007a08e8 + 0x48) == 0) || (iVar1 = FUN_00402447(), iVar1 != 0))
    goto LAB_00402205;
    pcVar4 = "theme_instrumental";
    break;
  case 4:
  case 5:
    *(undefined4 *)(in_EAX + 0x2c) = 0;
  case 6:
  case 0xb:
    iVar1 = FUN_00402447();
    if ((iVar1 != 0) && (*(int *)(in_EAX + 0x2c) != 0)) goto switchD_00402053_default;
    iVar1 = *(int *)(*(int *)((*(int **)(DAT_007a08e8 + 0x39c))[4] + *DAT_007992b4 * 4) + 0x20);
    FUN_00570730(iVar1,&DAT_007d6258,
                 *(char **)(*(int *)(**(int **)(DAT_007a08e8 + 0x39c) + iVar1 * 4) + 4));
    iVar1 = __stricmp(&DAT_007d6258,"ITALY");
    uVar3 = 1;
    if (iVar1 == 0) {
LAB_004021d9:
      FUN_004010f2();
      uVar2 = 6;
      pcVar4 = "ROM-T%1.1d";
    }
    else {
      iVar1 = __stricmp(&DAT_007d6258,"GERMANY");
      if (iVar1 == 0) {
        FUN_004010f2();
        uVar2 = 6;
        pcVar4 = "ALP-T%1.1d";
      }
      else {
        iVar1 = __stricmp(&DAT_007d6258,"USA");
        if (iVar1 == 0) {
          FUN_004010f2();
          uVar2 = 3;
          pcVar4 = "SAN-T%1.1d";
        }
        else {
          iVar1 = __stricmp(&DAT_007d6258,"UK");
          if (iVar1 == 0) {
            FUN_004010f2();
            uVar2 = 6;
            pcVar4 = "LON-T%1.1d";
          }
          else {
            iVar1 = __stricmp(&DAT_007d6258,"JAPAN");
            if (iVar1 == 0) {
              FUN_004010f2();
              uVar2 = 6;
              pcVar4 = "JAP-T%1.1d";
            }
            else {
              iVar1 = __stricmp(&DAT_007d6258,"AUSTRALIA");
              if (iVar1 == 0) {
                FUN_004010f2();
                pcVar4 = "SYD-T%1.1d";
                uVar2 = extraout_ECX;
              }
              else {
                iVar1 = __stricmp(&DAT_007d6258,"FRANCE");
                if (iVar1 != 0) goto LAB_004021d9;
                FUN_004010f2();
                pcVar4 = "PAR-T%1.1d";
                uVar2 = extraout_ECX_00;
              }
            }
          }
        }
      }
    }
    FUN_00570730(uVar2,&DAT_007d6258,pcVar4);
    pcVar4 = &DAT_007d6258;
    break;
  case 7:
  case 8:
switchD_00402053_caseD_7:
    pcVar4 = "theme_instrumental";
    break;
  case 9:
  case 10:
    pcVar4 = "theme_lyrics";
    break;
  default:
    goto switchD_00402053_default;
  }
  FUN_00401ec8(pcVar4);
LAB_00402205:
  *(undefined4 *)(in_EAX + 0x2c) = uVar3;
switchD_00402053_default:
  *(undefined4 *)(in_EAX + 0x10) = 2;
  return;
}

