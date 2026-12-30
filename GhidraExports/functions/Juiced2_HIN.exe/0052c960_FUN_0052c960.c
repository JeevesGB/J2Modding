// FUN_0052c960 at 0052c960

void FUN_0052c960(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 extraout_ECX;
  void *extraout_ECX_00;
  void *extraout_ECX_01;
  void *this;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  char *local_10 [3];
  
  iVar5 = param_2;
  local_10[0] = *(char **)(param_2 + 0xfc);
  if (local_10[0] == (char *)0x0) {
    local_10[0] = "";
  }
  piVar1 = FUN_00571db0();
  iVar2 = FUN_0056e300(0x90,0x10,0,0,piVar1);
  uVar4 = extraout_ECX;
  if (local_10[0] == (char *)0x0) {
    if (iVar2 == 0) {
LAB_0052c9f9:
      local_10[0] = (char *)0x0;
      goto LAB_0052c9fd;
    }
    FUN_0056f0c0();
    this = extraout_ECX_00;
    pcVar3 = "Test1";
  }
  else {
    if (iVar2 == 0) goto LAB_0052c9f9;
    FUN_0056f0c0();
    this = extraout_ECX_01;
    pcVar3 = local_10[0];
  }
  local_10[0] = (char *)FUN_0052cb9c(this,pcVar3,uVar4,iVar5);
LAB_0052c9fd:
  FUN_0042a6cb(local_10);
  FUN_0042a282((int)&param_1);
  return;
}

