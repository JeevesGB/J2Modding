// FUN_008a690f at 008a690f

uint __thiscall FUN_008a690f(int param_1,undefined4 param_2,void *param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined1 local_24 [16];
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  if (param_3 == (void *)0x0) {
    uVar4 = 0x80004005;
  }
  else {
    memcpy_s((void *)(param_1 + 0x838),0x110,param_3,0x110);
    piVar1 = (int *)(param_1 + 0x870);
    if (*piVar1 == 0) {
      iVar2 = FUN_00973cfe(9);
      *piVar1 = iVar2;
    }
    puVar3 = (undefined4 *)FUN_0055a8e4(local_24,*piVar1);
    local_14 = *puVar3;
    uStack_10 = puVar3[1];
    uStack_c = puVar3[2];
    uStack_8 = puVar3[3];
    *(undefined4 *)(param_1 + 0x7cc) = local_14;
    *(undefined4 *)(param_1 + 2000) = uStack_10;
    *(undefined4 *)(param_1 + 0x7d4) = uStack_c;
    *(undefined4 *)(param_1 + 0x7d8) = uStack_8;
    FUN_008a6673();
    uVar4 = FUN_0097f40a();
    if (0 < (int)uVar4) {
      uVar4 = uVar4 & 0xffff | 0x80070000;
    }
  }
  return uVar4;
}

