// FUN_00830fd6 at 00830fd6

long FUN_00830fd6(undefined4 param_1,code *param_2)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  long lVar4;
  char *pcVar5;
  int unaff_EDI;
  char local_44 [64];
  
  pcVar5 = local_44;
  while( true ) {
    iVar2 = (*param_2)(param_1);
    if ((iVar2 == -1) || ((iVar1 = _isalnum(iVar2), iVar1 == 0 && (iVar2 != 0x23))))
    goto LAB_00831028;
    if (local_44 + 0x3f <= pcVar5) break;
    *pcVar5 = (char)iVar2;
    pcVar5 = pcVar5 + 1;
  }
  if (unaff_EDI == 0) {
    puVar3 = &DAT_00c96100;
  }
  else {
    puVar3 = *(undefined **)(unaff_EDI + 0x18);
  }
  FUN_00831b87(s_Entity_name_too_long_under_paren_00c960d8,puVar3);
LAB_00831028:
  *pcVar5 = '\0';
  if (iVar2 == 0x3b) {
    if (local_44[1] == '#') {
      if (local_44[2] == 'x') {
        iVar2 = 0x10;
        pcVar5 = local_44 + 3;
      }
      else {
        iVar2 = 10;
        pcVar5 = local_44 + 2;
      }
      lVar4 = _strtol(pcVar5,(char **)0x0,iVar2);
    }
    else {
      lVar4 = FUN_00831bdd(local_44);
      if (lVar4 < 0) {
        if (unaff_EDI == 0) {
          puVar3 = &DAT_00c96100;
        }
        else {
          puVar3 = *(undefined **)(unaff_EDI + 0x18);
        }
        FUN_00831b87(s_Entity_name___s___not_supported_u_00c9606c,local_44,puVar3);
      }
    }
  }
  else {
    if (unaff_EDI == 0) {
      puVar3 = &DAT_00c96100;
    }
    else {
      puVar3 = *(undefined **)(unaff_EDI + 0x18);
    }
    FUN_00831b87(s_Character_entity___s__not_termin_00c960a0,local_44,puVar3);
    lVar4 = -1;
  }
  return lVar4;
}

