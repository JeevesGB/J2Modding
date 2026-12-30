// FUN_0098ddc8 at 0098ddc8

int FUN_0098ddc8(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined2 local_18;
  int local_16;
  int local_12;
  char local_5;
  
  local_5 = '\x01';
  cVar1 = FUN_0098c7c0();
  if (cVar1 != '\0') {
    return -0x7fffbffb;
  }
  iVar2 = FUN_0098d27c(param_1[1]);
  if (iVar2 == 0) {
    iVar3 = -0x7fffbffb;
    goto LAB_0098dea2;
  }
  iVar3 = FUN_0099e5bd();
  if (iVar3 < 0) goto LAB_0098dea2;
  local_18 = 2;
  iVar3 = *param_1;
  if (iVar3 == 0) {
    local_16 = param_1[2];
    local_12 = param_1[3];
  }
  else {
    if (iVar3 == 1) {
      local_5 = '\0';
      local_16 = 0x8000;
    }
    else if (iVar3 == 6) {
      local_16 = 0x8003;
    }
    else {
      if (iVar3 != 0xf) goto LAB_0098de65;
      local_16 = 0x8007;
    }
    local_12 = 0;
  }
LAB_0098de65:
  if (param_1[5] == 0) {
    iVar3 = FUN_0099e106(&local_18);
  }
  else {
    iVar3 = FUN_0099e285(&local_18,param_1[5],param_1[7]);
  }
  if ((-1 < iVar3) && (local_5 != '\0')) {
    FUN_005091af(0xe,1 << ((byte)param_1[4] & 0x1f));
  }
LAB_0098dea2:
  if (iVar2 != 0) {
    FUN_0099d22f();
    FUN_0099e5f6();
  }
  if (-1 < iVar3) {
    FUN_0098c816();
  }
  return iVar3;
}

