// FUN_007c41b9 at 007c41b9

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

uint FUN_007c41b9(int param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 local_24 [16];
  int local_14;
  int local_10;
  int local_c;
  uint local_8;
  
  local_10 = *(int *)(param_1 + 0x58);
  if (param_3 == 0) {
    iVar1 = *(int *)(param_1 + 0x80);
    puVar2 = (undefined1 *)(local_10 + 0x100);
    local_c = local_10 + 0x10;
    local_10 = local_10 + 8;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x8c);
    puVar2 = (undefined1 *)(local_10 + 0x128);
    local_c = local_10 + 0x58;
    local_10 = local_10 + 0x50;
  }
  local_8 = *(uint *)(iVar1 + 8);
  iVar3 = (0x30 / local_8) * local_8;
  local_14 = iVar3;
  FUN_0076494c(local_24);
  FUN_00764959(local_24,iVar1,0);
  FUN_00764a59(local_24,local_c,local_8);
  FUN_00764a59(local_24,&DAT_00c1e57c,iVar3);
  FUN_00764a59(local_24,local_10,8);
  param_3 = CONCAT13(*puVar2,(undefined3)param_3);
  FUN_00764a59(local_24,(int)&param_3 + 3,1);
  *param_2 = puVar2[5];
  param_2[1] = puVar2[4];
  FUN_00764a59(local_24,param_2,2);
  FUN_00764a59(local_24,*(undefined4 *)(puVar2 + 0x10),*(undefined4 *)(puVar2 + 4));
  FUN_00764a6f(local_24,param_2,0);
  FUN_00764959(local_24,iVar1,0);
  FUN_00764a59(local_24,local_c,local_8);
  FUN_00764a59(local_24,&DAT_00c1e5ac,local_14);
  FUN_00764a59(local_24,param_2,local_8);
  FUN_00764a6f(local_24,param_2,&local_8);
  FUN_00764ae1(local_24);
  FUN_007c3e65(local_10);
  return local_8;
}

