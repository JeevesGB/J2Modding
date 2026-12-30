// FUN_0051e38d at 0051e38d

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0051e38d(void)

{
  char *pcVar1;
  int in_EAX;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 *puVar5;
  char *pcVar6;
  undefined4 *puVar7;
  
  iVar2 = *(int *)(in_EAX + 4);
  switch(iVar2) {
  case 0:
  case 1:
    iVar2 = *(int *)(in_EAX + 0x18);
    if (iVar2 != 0) {
      if (iVar2 == 1) {
        iVar2 = *(int *)(in_EAX + 0x1c);
        if (iVar2 == 0xc) {
          iVar2 = *(int *)(in_EAX + 0x14);
          if (iVar2 == 1) {
            pcVar4 = "_DriftKingChamp";
          }
          else {
            if (iVar2 != 2) {
              pcVar3 = "_DriftKing";
              goto LAB_0051e3d8;
            }
            pcVar4 = "_DriftKingTourn";
          }
          goto LAB_0051e4d4;
        }
        if (iVar2 == 10) {
          pcVar3 = "_TwinDrift";
        }
        else {
          if (iVar2 != 8) {
            iVar2 = *(int *)(in_EAX + 0x14);
            if (iVar2 == 1) {
              pcVar4 = "_DriftRaceChamp";
            }
            else {
              if (iVar2 != 2) {
                pcVar3 = "_DriftRace";
                goto LAB_0051e3d8;
              }
              pcVar4 = "_DriftRaceTourn";
            }
LAB_0051e4d4:
            puVar7 = &DAT_007d4e4c;
            pcVar3 = pcVar4 + 4;
            _DAT_007d4e48 = *(undefined4 *)pcVar4;
            goto LAB_0051e3cb;
          }
          pcVar3 = "_SoloDrift";
        }
        goto LAB_0051e3d8;
      }
      goto LAB_0051e53b;
    }
    if (*(int *)(in_EAX + 0x1c) != 2) {
      if (*(int *)(in_EAX + 0x1c) != 1) {
        iVar2 = *(int *)(in_EAX + 0x14);
        if (iVar2 == 1) {
          pcVar3 = "_CircuitChamp";
        }
        else {
          if (iVar2 != 2) {
            pcVar4 = "_Circuit";
            break;
          }
          pcVar3 = "_CircuitTourn";
        }
        goto LAB_0051e44f;
      }
      if (*(int *)(in_EAX + 0x14) != 1) {
        pcVar3 = "_Eliminator";
        iVar2 = 1;
        goto LAB_0051e3c6;
      }
      puVar7 = &DAT_007d4e4c;
      pcVar3 = "minatorChamp";
      DAT_007d4e48 = '_';
      DAT_007d4e49 = 'E';
      DAT_007d4e48_1._1_1_ = 'l';
      DAT_007d4e48_1._2_1_ = 'i';
      iVar2 = 1;
      goto LAB_0051e517;
    }
    iVar2 = *(int *)(in_EAX + 0x14);
    if (iVar2 == 1) {
      pcVar4 = "_LMSChamp";
LAB_0051e404:
      puVar5 = (undefined4 *)&DAT_007d4e48;
      goto LAB_0051e406;
    }
    if (iVar2 == 2) {
      pcVar4 = "_LMSTourn";
      goto LAB_0051e404;
    }
    pcVar3 = "_LMS";
    puVar7 = (undefined4 *)&DAT_007d4e48;
    goto LAB_0051e3ba;
  case 2:
    pcVar3 = "_DriverBet";
    goto LAB_0051e3d8;
  case 3:
    pcVar4 = "_SpecBet";
    break;
  case 4:
    pcVar4 = "_BeatCar";
    break;
  case 5:
    pcVar3 = "_BeatDriver";
LAB_0051e3c6:
    puVar7 = (undefined4 *)&DAT_007d4e48;
LAB_0051e3cb:
    *puVar7 = *(undefined4 *)pcVar3;
    puVar7[1] = *(undefined4 *)(pcVar3 + 4);
    puVar7[2] = *(undefined4 *)(pcVar3 + 8);
    goto LAB_0051e53b;
  case 6:
  case 7:
    puVar7 = &DAT_007d4e4c;
    pcVar3 = "toryMargin";
    DAT_007d4e48 = '_';
    DAT_007d4e49 = 'V';
    DAT_007d4e48_1._1_1_ = 'i';
    DAT_007d4e48_1._2_1_ = 'c';
    goto LAB_0051e3dd;
  case 8:
    pcVar3 = "_SpeedBarrier";
LAB_0051e44f:
    puVar5 = &DAT_007d4e4c;
    pcVar4 = pcVar3 + 4;
    _DAT_007d4e48 = *(undefined4 *)pcVar3;
LAB_0051e406:
    puVar7 = puVar5 + 1;
    pcVar3 = pcVar4 + 4;
    *puVar5 = *(undefined4 *)pcVar4;
    goto LAB_0051e538;
  case 9:
    pcVar4 = "_AirTime";
    break;
  case 10:
    pcVar3 = "_DriftPoints";
    goto LAB_0051e512;
  case 0xb:
    pcVar3 = "_TrashACar";
LAB_0051e3d8:
    puVar7 = (undefined4 *)&DAT_007d4e48;
LAB_0051e3dd:
    *puVar7 = *(undefined4 *)pcVar3;
    puVar7[1] = *(undefined4 *)(pcVar3 + 4);
    pcVar6 = (char *)((int)puVar7 + 10);
    pcVar4 = pcVar3 + 10;
    *(undefined2 *)(puVar7 + 2) = *(undefined2 *)(pcVar3 + 8);
    goto LAB_0051e3bb;
  case 0xc:
    pcVar3 = "_TrashAllCar";
LAB_0051e512:
    puVar7 = (undefined4 *)&DAT_007d4e48;
LAB_0051e517:
    puVar5 = puVar7 + 1;
    pcVar4 = pcVar3 + 4;
    *puVar7 = *(undefined4 *)pcVar3;
    goto LAB_0051e3b9;
  default:
    pcVar3 = "_Goal";
    puVar7 = (undefined4 *)&DAT_007d4e48;
LAB_0051e538:
    *puVar7 = *(undefined4 *)pcVar3;
    *(undefined2 *)(puVar7 + 1) = *(undefined2 *)(pcVar3 + 4);
    goto LAB_0051e53b;
  }
  puVar5 = (undefined4 *)&DAT_007d4e48;
LAB_0051e3b9:
  puVar7 = puVar5 + 1;
  pcVar3 = pcVar4 + 4;
  *puVar5 = *(undefined4 *)pcVar4;
LAB_0051e3ba:
  pcVar6 = (char *)(puVar7 + 1);
  pcVar4 = pcVar3 + 4;
  *puVar7 = *(undefined4 *)pcVar3;
LAB_0051e3bb:
  *pcVar6 = *pcVar4;
LAB_0051e53b:
  if (*(int *)(in_EAX + 0x2c) == 2) {
    DAT_007d4e48 = '_';
    DAT_007d4e49 = 'P';
    DAT_007d4e48_1._1_1_ = 'i';
    DAT_007d4e48_1._2_1_ = 'n';
    DAT_007d4e4c._0_1_ = 'k';
    DAT_007d4e4c._1_1_ = 'S';
    DAT_007d4e4c._2_1_ = 'l';
    DAT_007d4e4c._3_1_ = 'i';
    DAT_007d4e50._0_1_ = 'p';
    DAT_007d4e50._1_1_ = '\0';
  }
  if ((*(byte *)(in_EAX + 0x20) & 0x80) == 0) {
    iVar2 = *(int *)(in_EAX + 4);
    if ((iVar2 == 3) || (iVar2 == 2)) {
      pcVar3 = (char *)0x7d4e47;
      do {
        pcVar4 = pcVar3 + 1;
        pcVar3 = pcVar3 + 1;
      } while (*pcVar4 != '\0');
      pcVar4 = "_Betting";
    }
    else {
      pcVar3 = (char *)0x7d4e47;
      if (*(int *)(in_EAX + 0x18) == 1) {
        do {
          pcVar4 = pcVar3 + 1;
          pcVar3 = pcVar3 + 1;
        } while (*pcVar4 != '\0');
        pcVar4 = "_Drift";
        goto LAB_0051e565;
      }
      if (*(int *)(in_EAX + 0x18) != 0) {
        do {
          pcVar4 = pcVar3;
          pcVar3 = pcVar4 + 1;
        } while (pcVar4[1] != '\0');
        builtin_strncpy(pcVar4 + 1,"_Misc",6);
        goto LAB_0051e5cd;
      }
      do {
        pcVar4 = pcVar3 + 1;
        pcVar3 = pcVar3 + 1;
      } while (*pcVar4 != '\0');
      pcVar4 = "_Circuit";
    }
    *(undefined4 *)pcVar3 = *(undefined4 *)pcVar4;
    pcVar1 = pcVar3 + 8;
    pcVar6 = pcVar4 + 8;
    *(undefined4 *)(pcVar3 + 4) = *(undefined4 *)(pcVar4 + 4);
  }
  else {
    pcVar3 = (char *)0x7d4e47;
    do {
      pcVar6 = pcVar3;
      pcVar3 = pcVar6 + 1;
    } while (pcVar6[1] != '\0');
    pcVar3 = pcVar6 + 5;
    pcVar4 = "ssQual";
    builtin_strncpy(pcVar6 + 1,"_Cla",4);
LAB_0051e565:
    *(undefined4 *)pcVar3 = *(undefined4 *)pcVar4;
    pcVar1 = pcVar3 + 6;
    pcVar6 = pcVar4 + 6;
    *(undefined2 *)(pcVar3 + 4) = *(undefined2 *)(pcVar4 + 4);
  }
  *pcVar1 = *pcVar6;
LAB_0051e5cd:
  FUN_00570730(iVar2,&DAT_007d4e08,"GoalIcons%s");
  return &DAT_007d4e08;
}

