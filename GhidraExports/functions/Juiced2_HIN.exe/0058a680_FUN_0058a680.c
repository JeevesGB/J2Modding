// FUN_0058a680 at 0058a680

void FUN_0058a680(void)

{
  int iVar1;
  u_short uVar2;
  uint uVar3;
  uint unaff_EDI;
  undefined4 local_ac;
  undefined1 local_a8 [2];
  u_short uStack_a6;
  undefined2 local_a4;
  undefined2 uStack_a2;
  undefined4 local_98 [2];
  undefined8 local_90 [4];
  undefined4 local_6c [15];
  undefined4 local_30;
  undefined4 local_28;
  undefined2 local_24;
  
  iVar1 = *(int *)(unaff_EDI + 0xe4);
  local_ac = 0x10;
  uVar3 = Ordinal_20(*(undefined4 *)(iVar1 + 4),*(undefined4 *)(iVar1 + 0xc),
                     *(undefined4 *)(iVar1 + 0x10),0,local_a8,&local_ac);
  if (uVar3 != 0xffffffff) {
    Ordinal_60(CONCAT22(uStack_a2,local_a4),local_90,local_98);
    local_28 = 0;
    local_30 = 0;
    local_24 = 0;
    uVar2 = ntohs(uStack_a6);
    FUN_00589c80(local_90,local_98,local_6c,(undefined4 *)&local_a4,uVar2);
    FUN_0057e610(unaff_EDI,*(byte **)(*(int *)(unaff_EDI + 0xe4) + 0xc),uVar3,local_6c);
  }
  return;
}

