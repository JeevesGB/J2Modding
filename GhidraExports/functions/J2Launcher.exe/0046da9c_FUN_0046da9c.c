// FUN_0046da9c at 0046da9c

undefined8 FUN_0046da9c(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined1 local_114;
  undefined4 local_113;
  char local_14 [16];
  
  (*DAT_00cc7476)(&DAT_009e0370);
  iVar6 = param_1;
  iVar1 = (*DAT_009e0390)(param_1,0,1);
  if (iVar1 == *(int *)(PTR_DAT_009e0428 + 0x1aec)) {
    iVar1 = FUN_0046da58(param_1);
    if (iVar1 != 0) {
      (*DAT_009e0390)(param_1,*(undefined4 *)(PTR_DAT_009e0428 + 0x7c),0);
    }
  }
  iVar1 = param_1;
  iVar2 = (*DAT_009e035c)(param_1,param_2,param_3);
  uVar3 = (*DAT_00cc7492)();
  (*DAT_00cc747a)(&DAT_009e0370);
  if (iVar2 != -1) {
    iVar2 = FUN_0046da58(param_1);
    if (iVar2 != 0) {
      local_114 = DAT_00c600fd;
      puVar5 = &local_113;
      for (iVar2 = 0x3f; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar5 = 0;
        puVar5 = puVar5 + 1;
      }
      *(undefined2 *)puVar5 = 0;
      *(undefined1 *)((int)puVar5 + 2) = 0;
      iVar2 = 0;
      while( true ) {
        uVar4 = param_3;
        if (0xf < param_3) {
          uVar4 = 0x10;
        }
        if ((int)uVar4 <= iVar2) break;
        _sprintf(local_14,&DAT_00c6035c,(uint)*(byte *)(iVar2 + param_2));
        FUN_005d8630(&local_114,local_14);
        iVar2 = iVar2 + 1;
      }
    }
  }
  (*DAT_00cc7482)(uVar3);
  return CONCAT44(iVar6,*(undefined4 *)(iVar1 + 8));
}

