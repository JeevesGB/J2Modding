// FUN_004caa02 at 004caa02

void FUN_004caa02(void)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int local_2c [4];
  int local_1c [4];
  undefined4 local_c;
  
  iVar3 = 0;
  pcVar2 = "peer_status_layer";
  iVar1 = FUN_00408cff();
  iVar1 = FUN_00552bc0(iVar1,pcVar2,iVar3);
  FUN_0040c436(local_2c);
  FUN_0042a38b(local_1c,local_2c);
  local_c = 0x40000000;
  if (local_2c[0] != 0) {
    FUN_0056e3b0(local_2c[0]);
  }
  FUN_0052b6fb(iVar1);
  if (local_1c[0] != 0) {
    FUN_0056e3b0(local_1c[0]);
  }
  return;
}

