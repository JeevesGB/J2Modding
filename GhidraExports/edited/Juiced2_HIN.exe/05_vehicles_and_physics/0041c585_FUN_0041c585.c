// FUN_0041c585 at 0041c585

undefined4 FUN_0041c585(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  char *pcVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint *puVar5;
  undefined4 extraout_ECX;
  undefined4 unaff_ESI;
  char *pcVar6;
  undefined4 uVar7;
  undefined4 *local_14 [2];
  int *local_c;
  
  local_14[0] = (undefined4 *)0x0;
  if (*(int *)(param_2 + 4) == 0) {
    return 0;
  }
  if (param_4 == 0) goto LAB_0041c914;
  iVar1 = FUN_00426055(0x2b);
  if (iVar1 == 0) {
LAB_0041c60c:
    iVar1 = FUN_00426055(1);
    if (iVar1 != 0) {
      pcVar6 = "TYREWALL";
      pcVar2 = (char *)FUN_004260c6(param_4,1);
      iVar1 = __stricmp(pcVar2,pcVar6);
      if (iVar1 == 0) {
        piVar3 = FUN_00571db0();
        puVar4 = (undefined4 *)FUN_0056e300(200,0x10,0,0,piVar3);
        if (puVar4 == (undefined4 *)0x0) goto LAB_0041c8d4;
        local_14[0] = FUN_0042e125(puVar4,param_3);
        goto LAB_0041c8d8;
      }
    }
    iVar1 = FUN_00426055(1);
    if (iVar1 != 0) {
      pcVar6 = "SNOWDRIFT";
      pcVar2 = (char *)FUN_004260c6(param_4,1);
      iVar1 = __stricmp(pcVar2,pcVar6);
      if (iVar1 == 0) {
        piVar3 = FUN_00571db0();
        puVar4 = (undefined4 *)FUN_0056e300(0xc4,0x10,0,0,piVar3);
        if (puVar4 == (undefined4 *)0x0) goto LAB_0041c8d4;
        local_14[0] = FUN_0042ec3d(puVar4,param_1,param_3,param_2);
        goto LAB_0041c8d8;
      }
    }
    iVar1 = FUN_00426055(2);
    if (iVar1 != 0) {
      pcVar6 = "AP_Barrier_Striped";
      pcVar2 = (char *)FUN_004260c6(param_4,2);
      iVar1 = __stricmp(pcVar2,pcVar6);
      if (iVar1 != 0) goto LAB_0041c707;
      piVar3 = FUN_00571db0();
      puVar4 = (undefined4 *)FUN_0056e300(0xcc,0x10,0,0,piVar3);
      if (puVar4 == (undefined4 *)0x0) goto LAB_0041c8d4;
      uVar7 = 0;
LAB_0041c8c2:
      local_14[0] = FUN_00430151(puVar4,param_3,uVar7);
      goto LAB_0041c8d8;
    }
LAB_0041c707:
    iVar1 = FUN_00426055(2);
    if (iVar1 != 0) {
      pcVar6 = "LB_AFrame";
      pcVar2 = (char *)FUN_004260c6(param_4,2);
      iVar1 = __stricmp(pcVar2,pcVar6);
      if (iVar1 == 0) {
        piVar3 = FUN_00571db0();
        puVar4 = (undefined4 *)FUN_0056e300(0xcc,0x10,0,0,piVar3);
        if (puVar4 == (undefined4 *)0x0) goto LAB_0041c8d4;
        uVar7 = 1;
        goto LAB_0041c8c2;
      }
    }
    iVar1 = FUN_00426055(2);
    if (iVar1 != 0) {
      pcVar6 = "LB_Blue_Block";
      pcVar2 = (char *)FUN_004260c6(param_4,2);
      iVar1 = __stricmp(pcVar2,pcVar6);
      if (iVar1 == 0) {
        piVar3 = FUN_00571db0();
        puVar4 = (undefined4 *)FUN_0056e300(0xcc,0x10,0,0,piVar3);
        if (puVar4 == (undefined4 *)0x0) goto LAB_0041c8d4;
        uVar7 = 2;
        goto LAB_0041c8c2;
      }
    }
    iVar1 = FUN_00426055(2);
    if (iVar1 != 0) {
      pcVar6 = "LB_Brake";
      pcVar2 = (char *)FUN_004260c6(param_4,2);
      iVar1 = __stricmp(pcVar2,pcVar6);
      if (iVar1 == 0) {
        piVar3 = FUN_00571db0();
        puVar4 = (undefined4 *)FUN_0056e300(0xcc,0x10,0,0,piVar3);
        if (puVar4 == (undefined4 *)0x0) goto LAB_0041c8d4;
        uVar7 = 5;
        goto LAB_0041c8c2;
      }
    }
    iVar1 = FUN_00426055(2);
    if (iVar1 != 0) {
      pcVar6 = "LB_BrakeL_R";
      pcVar2 = (char *)FUN_004260c6(param_4,2);
      iVar1 = __stricmp(pcVar2,pcVar6);
      if (iVar1 == 0) {
        piVar3 = FUN_00571db0();
        puVar4 = (undefined4 *)FUN_0056e300(0xcc,0x10,0,0,piVar3);
        if (puVar4 == (undefined4 *)0x0) goto LAB_0041c8d4;
        uVar7 = 6;
        goto LAB_0041c8c2;
      }
    }
    iVar1 = FUN_00426055(2);
    if (iVar1 != 0) {
      pcVar6 = "LB_WaterBarrel";
      pcVar2 = (char *)FUN_004260c6(param_4,2);
      iVar1 = __stricmp(pcVar2,pcVar6);
      if (iVar1 == 0) {
        piVar3 = FUN_00571db0();
        puVar4 = (undefined4 *)FUN_0056e300(0xcc,0x10,0,0,piVar3);
        if (puVar4 == (undefined4 *)0x0) goto LAB_0041c8d4;
        uVar7 = 7;
        goto LAB_0041c8c2;
      }
    }
    iVar1 = FUN_00426055(2);
    if (iVar1 != 0) {
      pcVar6 = "LB_Cone";
      pcVar2 = (char *)FUN_004260c6(param_4,2);
      iVar1 = __stricmp(pcVar2,pcVar6);
      if (iVar1 == 0) {
        piVar3 = FUN_00571db0();
        puVar4 = (undefined4 *)FUN_0056e300(0xcc,0x10,0,0,piVar3);
        if (puVar4 == (undefined4 *)0x0) goto LAB_0041c8d4;
        uVar7 = 8;
        goto LAB_0041c8c2;
      }
    }
  }
  else {
    pcVar6 = "METAL_BARRIER";
    pcVar2 = (char *)FUN_004260c6(param_4,0x2b);
    iVar1 = __stricmp(pcVar2,pcVar6);
    if (iVar1 != 0) goto LAB_0041c60c;
    piVar3 = FUN_00571db0();
    puVar4 = (undefined4 *)FUN_0056e300(0xa0,0x10,0,0,piVar3);
    if (puVar4 == (undefined4 *)0x0) {
LAB_0041c8d4:
      local_14[0] = (undefined4 *)0x0;
    }
    else {
      local_14[0] = FUN_0042b7cd(puVar4,param_3,param_2);
    }
LAB_0041c8d8:
    if (local_14[0] != (undefined4 *)0x0) {
      if (*(int *)(DAT_007a08e8 + 0x428) != 0) {
        puVar5 = (uint *)(*(int *)(param_2 + 4) + 0x148);
        *puVar5 = *puVar5 | 0x40;
        FUN_0056f0d0();
        return 0;
      }
      goto LAB_0041cbae;
    }
  }
LAB_0041c914:
  pcVar2 = *(char **)(*(int *)(param_2 + 4) + 0xfc);
  if (pcVar2 == (char *)0x0) {
    pcVar2 = "";
  }
  iVar1 = __strnicmp(pcVar2,"TYRE",5);
  if (iVar1 == 0) {
    piVar3 = FUN_00571db0();
    iVar1 = FUN_0056e300(0xc4,0x10,0,0,piVar3);
    if (iVar1 != 0) {
      local_14[0] = (undefined4 *)FUN_0042e45d(*(int *)(param_1 + 8),param_2);
      goto LAB_0041cbae;
    }
  }
  else {
    pcVar2 = *(char **)(*(int *)(param_2 + 4) + 0xfc);
    if (pcVar2 == (char *)0x0) {
      pcVar2 = "";
    }
    iVar1 = __strnicmp(pcVar2,"SNOWBALL",9);
    if (iVar1 == 0) {
      piVar3 = FUN_00571db0();
      iVar1 = FUN_0056e300(0xc4,0x10,0,0,piVar3);
      if (iVar1 != 0) {
        local_14[0] = (undefined4 *)FUN_0042f130(*(int *)(param_1 + 8),param_2);
        goto LAB_0041cbae;
      }
    }
    else {
      pcVar2 = *(char **)(*(int *)(param_2 + 4) + 0xfc);
      if (pcVar2 == (char *)0x0) {
        pcVar2 = "";
      }
      iVar1 = __strnicmp(pcVar2,"FURNITURE ELEMENT",0x11);
      if (iVar1 == 0) {
        piVar3 = FUN_00571db0();
        iVar1 = FUN_0056e300(0xc4,0x10,0,0,piVar3);
        if (iVar1 != 0) {
          local_14[0] = (undefined4 *)FUN_004305ac(*(int *)(param_1 + 8),param_2);
          goto LAB_0041cbae;
        }
      }
      else {
        puVar5 = *(uint **)(*(int *)(param_2 + 4) + 0xfc);
        if (puVar5 == (uint *)0x0) {
          puVar5 = (uint *)&DAT_00715997;
        }
        puVar5 = FUN_006b94b0(puVar5,"VIDEO_SCREEN");
        if (puVar5 == (uint *)0x0) {
          puVar5 = *(uint **)(*(int *)(param_2 + 4) + 0xfc);
          if (puVar5 == (uint *)0x0) {
            puVar5 = (uint *)&DAT_00715997;
          }
          puVar5 = FUN_006b94b0(puVar5,"REFLECT");
          if (puVar5 == (uint *)0x0) {
            puVar5 = *(uint **)(*(int *)(param_2 + 4) + 0xfc);
            if (puVar5 == (uint *)0x0) {
              puVar5 = (uint *)&DAT_00715997;
            }
            puVar5 = FUN_006b94b0(puVar5,"DYN_AD");
            if (puVar5 != (uint *)0x0) {
              local_c = (int *)FUN_0052c712();
              iVar1 = *(int *)(param_2 + 4);
              uVar7 = extraout_ECX;
              if (iVar1 != 0) {
                FUN_0042a26d();
              }
              (**(code **)(*local_c + 0x10))(uVar7,iVar1);
              return unaff_ESI;
            }
            puVar5 = *(uint **)(*(int *)(param_2 + 4) + 0xfc);
            if (puVar5 == (uint *)0x0) {
              puVar5 = (uint *)&DAT_00715997;
            }
            puVar5 = FUN_006b94b0(puVar5,"SPOTLIGHT");
            if (puVar5 != (uint *)0x0) {
              return 0;
            }
            if ((param_4 == 0) || (iVar1 = FUN_00426055(1), iVar1 == 0)) {
              piVar3 = FUN_00571db0();
              iVar1 = FUN_0056e300(0x9c,0x10,0,0,piVar3);
              if (iVar1 != 0) {
                local_14[0] = (undefined4 *)FUN_0042dc10(*(int *)(param_1 + 8),param_2,1);
                goto LAB_0041cbae;
              }
            }
            else {
              piVar3 = FUN_00571db0();
              iVar1 = FUN_0056e300(0xbc,0x10,0,0,piVar3);
              if (iVar1 != 0) {
                local_14[0] = (undefined4 *)FUN_0042d646(*(int *)(param_1 + 8),param_2,1);
                goto LAB_0041cbae;
              }
            }
          }
          else {
            piVar3 = FUN_00571db0();
            puVar4 = (undefined4 *)FUN_0056e300(0xe8,0x10,0,0,piVar3);
            if (puVar4 != (undefined4 *)0x0) {
              local_14[0] = FUN_00430e55(puVar4,*(int *)(param_1 + 8),param_2);
              goto LAB_0041cbae;
            }
          }
        }
        else {
          piVar3 = FUN_00571db0();
          iVar1 = FUN_0056e300(0xa0,0x10,0,0,piVar3);
          if (iVar1 != 0) {
            local_14[0] = (undefined4 *)FUN_00430951(*(int *)(param_1 + 8),param_2);
            goto LAB_0041cbae;
          }
        }
      }
    }
  }
  local_14[0] = (undefined4 *)0x0;
LAB_0041cbae:
  (**(code **)(*(int *)(param_1 + 0x20) + 0xc))();
  FUN_0042a6cb(local_14);
  (**(code **)(*(int *)(param_1 + 0x20) + 4))();
  return unaff_ESI;
}

