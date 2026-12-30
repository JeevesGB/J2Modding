// FUN_00999a06 at 00999a06

undefined4 FUN_00999a06(undefined4 param_1,int param_2,uint param_3,uint *param_4,int param_5)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int local_38;
  undefined2 local_14;
  undefined4 local_12;
  undefined4 local_e;
  uint local_8;
  
  iVar4 = 0;
  local_8 = 0;
  FUN_009969f1(4,0,1);
  *param_4 = 0;
  iVar1 = FUN_00996a36(param_1,0);
  if (-1 < iVar1) {
    local_14 = 4;
    iVar1 = param_5;
    if (0 < local_38) {
      do {
        if (param_2 == 0) {
          param_5 = 0xa8;
          puVar2 = (undefined4 *)FUN_009969d3(iVar4);
          local_12 = *puVar2;
          local_e = puVar2[1];
          iVar3 = FUN_0099dede(&local_14,iVar1,&param_5);
          if (-1 < iVar3) {
            local_8 = local_8 + 1;
            iVar1 = iVar1 + 0xa8;
            if (param_3 <= local_8) break;
          }
        }
        else {
          param_2 = param_2 + -1;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < local_38);
    }
    *param_4 = local_8;
  }
  FUN_0099cff5();
  return 0;
}

