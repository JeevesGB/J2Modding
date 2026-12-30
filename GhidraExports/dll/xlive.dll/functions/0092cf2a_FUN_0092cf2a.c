// FUN_0092cf2a at 0092cf2a

void FUN_0092cf2a(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  
  iVar1 = param_1;
  if (*(byte *)(param_1 + 0x11c) < 8) {
    uVar3 = (uint)*(byte *)(param_1 + 0x11c);
    iVar4 = -uVar3 + 8;
    FUN_0092f076(param_1,param_2 + 0x20 + uVar3,iVar4);
    *(undefined1 *)(iVar1 + 0x11c) = 8;
    iVar4 = FUN_0092f0e2(param_2 + 0x20,uVar3,iVar4);
    if (iVar4 != 0) {
      if (uVar3 < 4) {
        FUN_0092f0e2(param_2 + 0x20,uVar3,-uVar3 + 4);
      }
      FUN_0092cd9b(iVar1,&DAT_004365b0);
    }
  }
  while( true ) {
    while( true ) {
      while( true ) {
        while( true ) {
          FUN_0092f076(iVar1,&param_1,4);
          uVar2 = FUN_00931658(iVar1,&param_1);
          FUN_0092f196(iVar1);
          FUN_00930d2d(iVar1,(int *)(iVar1 + 0x10c),4);
          iVar4 = *(int *)(iVar1 + 0x10c);
          if (iVar4 != 0x52444849) break;
          FUN_00931713(iVar1,param_2,uVar2);
        }
        if (iVar4 != 0x45544c50) break;
        FUN_009318f7(iVar1,param_2,uVar2);
      }
      if (iVar4 != 0x444e4549) break;
      FUN_00931a22(iVar1,param_2,uVar2);
    }
    if (iVar4 == 0x54414449) break;
    if (iVar4 == 0x414d4167) {
      FUN_00931a6b(iVar1,param_2,uVar2);
    }
    else if (iVar4 == 0x42475273) {
      FUN_00931b80(iVar1,param_2,uVar2);
    }
    else if (iVar4 == 0x534e5274) {
      FUN_00931c6a(iVar1,param_2,uVar2);
    }
    else {
      FUN_00931dfe(iVar1,param_2,uVar2);
    }
  }
  if (((*(uint *)(iVar1 + 0x58) & 1) == 0) ||
     ((*(char *)(iVar1 + 0x116) == '\x03' && ((*(uint *)(iVar1 + 0x58) & 2) == 0)))) {
    FUN_0092cd9b(iVar1,&DAT_004365b0);
  }
  *(uint *)(iVar1 + 0x58) = *(uint *)(iVar1 + 0x58) | 4;
  *(undefined4 *)(iVar1 + 0xfc) = uVar2;
  return;
}

