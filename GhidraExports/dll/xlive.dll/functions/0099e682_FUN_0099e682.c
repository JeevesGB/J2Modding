// FUN_0099e682 at 0099e682

void FUN_0099e682(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint *param_4)

{
  int iVar1;
  bool bVar2;
  uint local_1c;
  uint local_18;
  
  iVar1 = FUN_0099e61d(param_1,param_2,param_3,&local_1c);
  if (-1 < iVar1) {
    bVar2 = 0xfffffffe < local_1c;
    *param_4 = local_1c;
    param_4[1] = local_18;
    local_1c = local_1c + 1;
    local_18 = local_18 + bVar2;
    FUN_0099e654(param_1,param_2,param_3,&local_1c);
  }
  return;
}

