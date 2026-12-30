// FUN_004f9357 at 004f9357

uint __thiscall FUN_004f9357(int *param_1,int param_2,undefined4 param_3,uint *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  uVar5 = 0x80004005;
  if (*param_1 == 0) {
    uVar5 = -(uint)(param_1[10] != 0) & 0x80004005;
  }
  else if (*param_1 == 1) {
    if ((*param_4 < 0x10) || (param_2 == 0)) {
      *param_4 = 0x10;
      uVar5 = -(uint)(param_2 != 0) & 0xc004d107;
    }
    else {
      for (uVar5 = param_1[10]; uVar5 < 0x10; uVar5 = uVar5 + 1) {
        iVar2 = param_1[10];
        iVar1 = FUN_004f9001();
        *(char *)(iVar1 + uVar5) = '\x10' - (char)iVar2;
      }
      uVar5 = 0;
      do {
        iVar2 = FUN_004f9001();
        iVar1 = FUN_004f9074();
        *(byte *)(uVar5 + iVar2) = *(byte *)(uVar5 + iVar2) ^ *(byte *)(uVar5 + iVar1);
        uVar5 = uVar5 + 1;
      } while (uVar5 < 0x10);
      FUN_004f9001();
      uVar3 = FUN_00564a9e();
      uVar5 = FUN_004f8cfe(uVar3,0,0x10,param_2,param_3);
      if (uVar5 == 0) {
        param_1[10] = 0;
        puVar4 = (undefined4 *)FUN_004f9074();
        *puVar4 = 0;
        puVar4[1] = 0;
        puVar4[2] = 0;
        puVar4[3] = 0;
      }
    }
  }
  return uVar5;
}

