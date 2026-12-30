// FUN_00782067 at 00782067

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_00782067(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined2 *puVar5;
  char *pcVar6;
  undefined **ppuVar7;
  char *pcVar8;
  undefined4 uVar9;
  char local_10c [256];
  char local_c [4];
  undefined4 uStack_8;
  
  uStack_8 = 0x782074;
  switch(*param_2) {
  case 0:
    pcVar6 = s_<unsupported>_00c86d20;
    pcVar8 = s_othername_00c86d14;
    break;
  case 1:
    uVar9 = *(undefined4 *)(param_2[1] + 8);
    ppuVar7 = (undefined **)s_email_00c86cf0;
    goto LAB_007820d2;
  case 2:
    uVar9 = *(undefined4 *)(param_2[1] + 8);
    ppuVar7 = &PTR_DAT_00c86cec;
    goto LAB_007820d2;
  case 3:
    pcVar6 = s_<unsupported>_00c86d20;
    pcVar8 = s_X400Name_00c86d08;
    break;
  case 4:
    FUN_0076377b(param_2[1],local_10c,0x100);
    pcVar6 = s_DirName_00c86ce0;
    goto LAB_00782236;
  case 5:
    pcVar6 = s_<unsupported>_00c86d20;
    pcVar8 = s_EdiPartyName_00c86cf8;
    break;
  case 6:
    uVar9 = *(undefined4 *)(param_2[1] + 8);
    ppuVar7 = &PTR_DAT_00c86ce8;
LAB_007820d2:
    thunk_FUN_00777921(ppuVar7,uVar9,&param_3);
    return param_3;
  case 7:
    puVar4 = (undefined1 *)((int *)param_2[1])[2];
    if (*(int *)param_2[1] == 4) {
      FUN_0076ad8f(local_10c,0x100,s__d__d__d__d_00c85a88,*puVar4,puVar4[1],puVar4[2],puVar4[3]);
LAB_007821ed:
      pcVar6 = local_10c;
    }
    else {
      if (*(int *)param_2[1] == 0x10) {
        param_2 = (undefined4 *)0x0;
        local_10c[0] = '\0';
        do {
          FUN_0076ad8f(local_c,5,&DAT_00c8669c,CONCAT11(*puVar4,puVar4[1]));
          puVar4 = puVar4 + 2;
          pcVar6 = local_c;
          do {
            cVar1 = *pcVar6;
            pcVar6 = pcVar6 + 1;
          } while (cVar1 != '\0');
          uVar2 = (int)pcVar6 - (int)local_c;
          pcVar6 = &stack0xfffffef3;
          do {
            pcVar8 = pcVar6 + 1;
            pcVar6 = pcVar6 + 1;
          } while (*pcVar8 != '\0');
          pcVar8 = local_c;
          for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
            *(undefined4 *)pcVar6 = *(undefined4 *)pcVar8;
            pcVar8 = pcVar8 + 4;
            pcVar6 = pcVar6 + 4;
          }
          for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
            *pcVar6 = *pcVar8;
            pcVar8 = pcVar8 + 1;
            pcVar6 = pcVar6 + 1;
          }
          if (param_2 != (undefined4 *)0x7) {
            puVar5 = (undefined2 *)&stack0xfffffef3;
            do {
              pcVar6 = (char *)((int)puVar5 + 1);
              puVar5 = (undefined2 *)((int)puVar5 + 1);
            } while (*pcVar6 != '\0');
            *puVar5 = DAT_00c7688c;
          }
          param_2 = (undefined4 *)((int)param_2 + 1);
        } while ((int)param_2 < 8);
        goto LAB_007821ed;
      }
      pcVar6 = s_<invalid>_00c86cc8;
    }
    pcVar8 = s_IP_Address_00c86cd4;
    break;
  case 8:
    FUN_0076bc1c(local_10c,0x100,param_2[1]);
    pcVar6 = s_Registered_ID_00c86cb8;
LAB_00782236:
    FUN_00777921(pcVar6,local_10c,&param_3);
  default:
    goto switchD_00782083_default;
  }
  FUN_00777921(pcVar8,pcVar6,&param_3);
switchD_00782083_default:
  return param_3;
}

