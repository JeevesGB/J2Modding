// FUN_00778d17 at 00778d17

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_00778d17(int param_1,int *param_2,char *param_3)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 local_28 [16];
  undefined1 local_18 [16];
  int local_8;
  
  pcVar2 = param_3;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xfffffffe;
  local_8 = (int)pcVar2 - (int)(param_3 + 1);
  if (param_2 == (int *)0x0) {
LAB_00778d82:
    uVar5 = 0xffffffff;
  }
  else {
    iVar3 = *param_2;
    if (0 < iVar3) {
      if (iVar3 < 3) {
        FUN_0076ad8f(local_28,0xd,&DAT_00c60c80,param_2[4]);
        FUN_0076ad8f(local_18,0xd,&DAT_00c60c80,param_2[5]);
        if (local_8 < param_2[4]) {
          uVar6 = 0x351;
          uVar5 = 0x65;
        }
        else {
          if (local_8 <= param_2[5]) {
            if (param_2[3] == 0) {
              uVar5 = 0x362;
              goto LAB_00778d6f;
            }
            FUN_00769e52(param_2[3],param_3,param_2[5] + 1);
            goto LAB_00778e7b;
          }
          uVar6 = 0x359;
          uVar5 = 100;
        }
        *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) | 1;
        FUN_00762a94(0x28,0x69,uVar5,s___crypto_ui_ui_lib_c_00c85b90,uVar6);
        FUN_007627f2(5,s_You_must_type_in_00c85ba8,local_28,&DAT_00c85bbc,local_18,
                     s_characters_00c85bc4);
        goto LAB_00778d82;
      }
      if (iVar3 == 3) {
        if ((undefined1 *)param_2[3] == (undefined1 *)0x0) {
          uVar5 = 0x36f;
LAB_00778d6f:
          FUN_00762a94(0x28,0x69,0x69,s___crypto_ui_ui_lib_c_00c85b90,uVar5);
          goto LAB_00778d82;
        }
        *(undefined1 *)param_2[3] = 0;
        cVar1 = *param_3;
        while (cVar1 != '\0') {
          iVar3 = FUN_005da430(param_2[5],(int)*param_3);
          if (iVar3 != 0) {
            puVar4 = (undefined1 *)param_2[5];
LAB_00778dce:
            *(undefined1 *)param_2[3] = *puVar4;
            break;
          }
          iVar3 = FUN_005da430(param_2[6],(int)*param_3);
          if (iVar3 != 0) {
            puVar4 = (undefined1 *)param_2[6];
            goto LAB_00778dce;
          }
          param_3 = param_3 + 1;
          cVar1 = *param_3;
        }
      }
    }
LAB_00778e7b:
    uVar5 = 0;
  }
  return uVar5;
}

