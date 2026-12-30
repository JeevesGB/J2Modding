// FUN_0055a424 at 0055a424

undefined4
FUN_0055a424(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((*(char *)(param_2 + 0x108) != '\0') &&
     (iVar1 = FUN_00559cea((char *)(param_2 + 0x108)), iVar1 != 0)) {
    uVar2 = FUN_0055a2f8(0xfe,param_1,param_2,0x1f8,param_3,param_4,param_5,param_6,param_7,param_8,
                         param_9);
    return uVar2;
  }
  return 0x57;
}

