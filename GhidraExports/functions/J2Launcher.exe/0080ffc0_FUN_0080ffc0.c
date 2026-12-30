// FUN_0080ffc0 at 0080ffc0

undefined4 FUN_0080ffc0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  char local_10 [12];
  
  iVar1 = FUN_00807810(param_1);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
  else {
    uVar2 = FUN_0080ffc0(iVar1,param_2);
    *(undefined4 *)(param_1 + 0x3c) = uVar2;
  }
  iVar1 = FUN_00807350(param_1);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x38) = 0;
  }
  else {
    uVar2 = FUN_0080ffc0(iVar1,param_2 + 1);
    *(undefined4 *)(param_1 + 0x38) = uVar2;
  }
  uVar2 = FUN_0080fca0(param_1);
  _sprintf(local_10,&DAT_00c91940,uVar2);
  return uVar2;
}

