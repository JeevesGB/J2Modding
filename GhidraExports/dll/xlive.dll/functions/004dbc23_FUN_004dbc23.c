// FUN_004dbc23 at 004dbc23

int __fastcall FUN_004dbc23(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (*(short *)(param_1 + 0x94) == 0) {
    iVar3 = -0x7787ff88;
  }
  else {
    puVar2 = (undefined4 *)FUN_00543191(8);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      uVar1 = *(undefined4 *)(param_1 + 0x20);
      *puVar2 = 0;
      puVar2[1] = uVar1;
    }
    *(undefined4 **)(param_1 + 0x38) = puVar2;
    if (puVar2 != (undefined4 *)0x0) {
      iVar3 = FUN_009a48a3((short *)(param_1 + 0x94));
      if ((iVar3 != 0) || (iVar3 = FUN_004dc590(param_1 + 0x34), iVar3 != 0)) goto LAB_004dbcd3;
      iVar3 = FUN_00543191(0x34);
      if (iVar3 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = FUN_004df59b(500,*(undefined4 *)(param_1 + 0x15c),*(undefined4 *)(param_1 + 0x160),
                             60000,0x280,&DAT_00a5c240);
      }
      *(int *)(param_1 + 100) = iVar3;
      if (iVar3 != 0) {
        iVar3 = FUN_004df2cf();
        goto LAB_004dbccf;
      }
    }
    iVar3 = -0x7ff8fff2;
  }
LAB_004dbccf:
  if (iVar3 == 0) {
    return 0;
  }
LAB_004dbcd3:
  FUN_004dbbd0();
  return iVar3;
}

