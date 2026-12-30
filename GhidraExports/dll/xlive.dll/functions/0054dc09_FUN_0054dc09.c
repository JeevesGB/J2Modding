// FUN_0054dc09 at 0054dc09

undefined4 FUN_0054dc09(char *param_1,ushort *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint local_18;
  undefined1 *local_14;
  undefined4 local_10;
  undefined1 local_c [8];
  
  FUN_009757fe(local_c,param_1);
  local_18 = -(uint)(*param_1 != '\\') & 0xfffffffd;
  local_14 = local_c;
  local_10 = 0x40;
  iVar1 = FUN_0055b345(&local_18,param_2);
  if (iVar1 < 0) {
    uVar2 = FUN_0054d47f(iVar1);
  }
  else {
    if (param_2[1] <= *param_2) {
      *param_2 = param_2[1] - 1;
    }
    *(undefined1 *)((uint)*param_2 + *(int *)(param_2 + 2)) = 0;
    uVar2 = 0;
  }
  return uVar2;
}

