// FUN_00931c6a at 00931c6a

void FUN_00931c6a(int param_1,int param_2,uint param_3)

{
  char cVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_10;
  undefined1 local_c [4];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_10 = param_2;
  if ((*(uint *)(param_1 + 0x58) & 1) != 0) {
    if (((*(uint *)(param_1 + 0x58) & 4) == 0) &&
       ((param_2 == 0 || ((*(byte *)(param_2 + 8) & 0x10) == 0)))) goto LAB_00931cb7;
    goto LAB_00931dde;
  }
  FUN_0092cd9b(param_1,&DAT_004365b0);
LAB_00931cb7:
  cVar1 = *(char *)(param_1 + 0x116);
  if (cVar1 == '\x03') {
    if ((*(byte *)(param_1 + 0x58) & 2) == 0) {
      FUN_0092cdbc(param_1,&DAT_004365b0);
    }
    if ((*(ushort *)(param_1 + 0x108) < param_3) || (0x100 < param_3)) {
      FUN_0092cdbc(param_1,&DAT_004365b0);
    }
    else {
      if (param_3 != 0) {
        uVar3 = FUN_00930c59(param_1,param_3);
        *(uint *)(param_1 + 0x5c) = *(uint *)(param_1 + 0x5c) | 0x2000;
        *(undefined4 *)(param_1 + 0x15c) = uVar3;
        FUN_00930d2d(param_1,uVar3,param_3);
        *(short *)(param_1 + 0x10a) = (short)param_3;
        param_2 = local_10;
        goto LAB_00931db3;
      }
      FUN_0092cdbc(param_1,&DAT_004365b0);
    }
LAB_00931de7:
    FUN_00931684(param_1,param_3);
  }
  else {
    if (cVar1 == '\x02') {
      if (param_3 != 6) {
LAB_00931dde:
        FUN_0092cdbc(param_1,&DAT_004365b0);
        goto LAB_00931de7;
      }
      FUN_00930d2d(param_1,&local_10,6);
      *(undefined2 *)(param_1 + 0x10a) = 1;
      uVar2 = FUN_00930d0c(&local_10);
      *(undefined2 *)(param_1 + 0x162) = uVar2;
      uVar2 = FUN_00930d0c((int)&local_10 + 2);
      *(undefined2 *)(param_1 + 0x164) = uVar2;
      uVar2 = FUN_00930d0c(local_c);
      *(undefined2 *)(param_1 + 0x166) = uVar2;
    }
    else {
      if ((cVar1 != '\0') || (param_3 != 2)) goto LAB_00931dde;
      FUN_00930d2d(param_1,&local_10,2);
      *(undefined2 *)(param_1 + 0x10a) = 1;
      uVar2 = FUN_00930d0c(&local_10);
      *(undefined2 *)(param_1 + 0x168) = uVar2;
    }
LAB_00931db3:
    iVar4 = FUN_00931684(param_1,0);
    if (iVar4 == 0) {
      FUN_00935d4d(param_1,param_2,*(undefined4 *)(param_1 + 0x15c),*(undefined2 *)(param_1 + 0x10a)
                   ,param_1 + 0x160);
    }
  }
  FUN_0045228a();
  return;
}

