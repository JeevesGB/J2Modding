// FUN_00999765 at 00999765

void FUN_00999765(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined1 local_13c [16];
  undefined4 local_12c;
  undefined1 local_124;
  int local_11c;
  int local_110;
  undefined2 local_ec;
  int local_ea;
  undefined4 local_e6;
  undefined4 local_e0;
  int local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  int local_d0;
  int local_cc;
  undefined1 local_c8 [8];
  int local_c0;
  undefined1 local_b9;
  undefined1 local_b8 [168];
  undefined4 local_10;
  char local_c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_c0 = 0;
  FUN_009969f1(4,0,1);
  local_d8 = 0;
  local_d4 = 0;
  local_b9 = *(undefined1 *)(param_1 + 6);
  local_c = '\0';
  *(undefined1 *)(param_1 + 6) = 0;
  cVar1 = FUN_00999431(param_2);
  if ((cVar1 != '\0') && (local_c0 = FUN_00996a36(param_1,1), -1 < local_c0)) {
    local_ea = *(int *)(param_2 + 0x184);
    local_cc = 0;
    local_e6 = 0;
    local_ec = 4;
    local_10 = 0xa8;
    local_d0 = local_ea;
    local_c0 = FUN_0099dede(&local_ec,local_b8,&local_10);
    if (local_c0 < 0) {
      FUN_0099876e();
    }
    FUN_00998796(local_d0);
    FUN_00998feb(*(undefined2 *)(param_2 + 0x4c));
    FUN_00999024(*(undefined4 *)(param_2 + 0x50));
    iVar2 = FUN_005382d7(0xfc,0x58003,0,0);
    if (iVar2 == 0x1510f0) {
      FUN_0055ab46(&local_d8);
    }
    FUN_00999063(&local_d8);
    local_dc = local_110;
    if (local_110 == 0) {
      local_c0 = FUN_0099e682(4,0,2,local_c8);
      if (local_c0 < 0) goto LAB_009999db;
    }
    else {
      piVar3 = (int *)FUN_009969d3(0);
      if ((((*piVar3 == local_d0) && (piVar3[1] == local_cc)) && (local_c == '\0')) ||
         (local_c0 = FUN_0099e682(4,0,2,local_c8), local_c0 < 0)) goto LAB_009999db;
      cVar1 = FUN_0099e6d2(&local_d0,&local_e0);
      if (cVar1 != '\0') {
        FUN_00996234(local_e0);
      }
    }
    FUN_0099626c(&local_d0);
    if (local_c != '\0') {
      FUN_009990b6(param_2);
      local_c0 = FUN_0099e285(&local_ec,local_b8,local_10);
      if (local_c0 < 0) goto LAB_009999db;
    }
    FUN_00996a1b(param_1);
    if (local_dc != local_110) {
      local_11c = local_110;
      local_12c = 0x10040012;
      local_124 = 1;
      FUN_0099b7df(param_1,local_13c,1,1);
    }
    FUN_0099d5b3();
  }
LAB_009999db:
  *(undefined1 *)(param_1 + 6) = local_b9;
  FUN_0099cff5();
  FUN_0045228a();
  return;
}

