// FUN_00999513 at 00999513

void FUN_00999513(undefined4 param_1,undefined4 *param_2,char param_3)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_ECX;
  int iVar5;
  undefined1 local_130 [16];
  undefined4 local_120;
  undefined1 local_118;
  int local_110;
  int local_104;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined1 local_d8 [8];
  undefined2 local_d0;
  undefined4 local_ce;
  undefined4 local_ca;
  undefined4 local_c4;
  int local_c0;
  undefined4 local_bc;
  undefined4 local_b0;
  undefined4 local_a8;
  undefined4 local_10;
  undefined1 local_c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar5 = 0;
  local_bc = param_1;
  FUN_009969f1(4,0,1);
  local_c = 0;
  if (param_3 != '\0') {
    local_c0 = FUN_00996a36(param_1,1);
    if (local_c0 < 0) goto LAB_009996fb;
    local_e0 = *param_2;
    local_dc = 0;
    local_c0 = FUN_0099e682(4,0,2,local_d8);
    if (local_c0 < 0) goto LAB_009996fb;
    cVar2 = FUN_0099e6d2(&local_e0,&local_c4);
    if (cVar2 != '\0') {
      FUN_00996234(local_c4);
    }
    FUN_0099663f(&local_e0);
  }
  uVar1 = *param_2;
  local_d0 = 4;
  local_ca = 0;
  local_ce = uVar1;
  FUN_0099876e();
  FUN_00998796(uVar1);
  FUN_00998feb(param_2[1]);
  local_b0 = param_2[2];
  FUN_00999024(param_2[3]);
  local_a8 = param_2[4];
  FUN_00999063(param_2 + 8);
  FUN_00999091(param_2 + 10);
  FUN_0099903f(0,8);
  local_c0 = FUN_0099e285(&local_d0,extraout_ECX,local_10);
  if ((-1 < local_c0) && (param_3 != '\0')) {
    if (0 < local_104) {
      do {
        iVar3 = local_104 - iVar5;
        iVar4 = FUN_009969d3(iVar5);
        iVar5 = iVar5 + 1;
        *(int *)(iVar4 + 8) = iVar3;
        *(int *)(iVar4 + 0xc) = iVar3 >> 0x1f;
      } while (iVar5 < local_104);
    }
    FUN_00996a1b(local_bc);
    local_110 = local_104;
    local_120 = 0x10040012;
    local_118 = 1;
    FUN_0099b7df(local_bc,local_130,1,1);
    FUN_0099d5b3();
  }
LAB_009996fb:
  FUN_0099cff5();
  FUN_0045228a();
  return;
}

