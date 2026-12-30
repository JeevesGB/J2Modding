// FUN_0078226b at 0078226b

undefined4 FUN_0078226b(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  char *pcVar4;
  
  switch(*param_2) {
  case 0:
    pcVar4 = s_othername_<unsupported>_00c86da8;
    break;
  case 1:
    uVar3 = *(undefined4 *)(param_2[1] + 8);
    pcVar4 = s_email__s_00c86d68;
    goto LAB_007822ca;
  case 2:
    uVar3 = *(undefined4 *)(param_2[1] + 8);
    pcVar4 = s_DNS__s_00c86d60;
    goto LAB_007822ca;
  case 3:
    pcVar4 = s_X400Name_<unsupported>_00c86d90;
    break;
  case 4:
    FUN_0076ad79(param_1,s_DirName__00c86d4c);
    FUN_00785539(param_1,param_2[1],0,&DAT_0082031f);
    return 1;
  case 5:
    pcVar4 = s_EdiPartyName_<unsupported>_00c86d74;
    break;
  case 6:
    uVar3 = *(undefined4 *)(param_2[1] + 8);
    pcVar4 = s_URI__s_00c86d58;
LAB_007822ca:
    FUN_0076ad79(param_1,pcVar4,uVar3);
    return 1;
  case 7:
    puVar2 = (undefined1 *)((int *)param_2[1])[2];
    if (*(int *)param_2[1] == 4) {
      FUN_0076ad79(param_1,s_IP_Address__d__d__d__d_00c86d34,*puVar2,puVar2[1],puVar2[2],puVar2[3]);
      return 1;
    }
    if (*(int *)param_2[1] == 0x10) {
      FUN_0076ad79(param_1,s_IP_Address_00c86cd4);
      iVar1 = 8;
      do {
        FUN_0076ad79(param_1,&PTR_DAT_00c86d30,CONCAT11(*puVar2,puVar2[1]));
        puVar2 = puVar2 + 2;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
      FUN_00761e8a(param_1,&DAT_00c66cb8);
      return 1;
    }
    pcVar4 = s_IP_Address_<invalid>_00c86684;
    break;
  case 8:
    FUN_0076ad79(param_1,s_Registered_ID_00c86cb8);
    FUN_0076bc33(param_1,param_2[1]);
  default:
    goto switchD_0078227e_default;
  }
  FUN_0076ad79(param_1,pcVar4);
switchD_0078227e_default:
  return 1;
}

