// FUN_004eddea at 004eddea

undefined4 FUN_004eddea(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  bool bVar5;
  undefined1 local_1f0 [400];
  undefined1 local_60 [40];
  int local_38;
  char *local_34;
  undefined1 local_30 [24];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  
  local_8 = 0x80092004;
  iVar1 = FUN_0055f805(param_2[1],*param_2,&param_2,&local_c);
  if (iVar1 < 1) {
    param_3[1] = 0;
    *param_3 = 0;
    local_8 = 0x8009202a;
  }
  else if (param_2 != (undefined4 *)0x0) {
    do {
      iVar1 = FUN_00560243(local_c,param_2,local_30);
      if (iVar1 < 1) {
        return 0x80092004;
      }
      local_10 = 10;
      iVar2 = FUN_00560174(&local_18,&local_10,local_1f0);
      if ((((0 < iVar2) && (iVar2 = FUN_0055fb67(&DAT_004028c0,local_10,local_1f0), iVar2 != 0)) &&
          (iVar2 = FUN_00560277(iVar2 + 0x20,local_60), 0 < iVar2)) &&
         (iVar2 = *param_1, iVar2 == local_38)) {
        bVar5 = true;
        pcVar3 = (char *)param_1[1];
        pcVar4 = local_34;
        do {
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          bVar5 = *pcVar3 == *pcVar4;
          pcVar3 = pcVar3 + 1;
          pcVar4 = pcVar4 + 1;
        } while (bVar5);
        if (bVar5) {
          *param_3 = local_18;
          param_3[1] = local_14;
          return 0;
        }
      }
      local_c = local_c + iVar1;
      if ((int)param_2 < iVar1) {
        return local_8;
      }
      param_2 = (undefined4 *)((int)param_2 - iVar1);
      if (param_2 == (undefined4 *)0x0) {
        return local_8;
      }
    } while( true );
  }
  return local_8;
}

