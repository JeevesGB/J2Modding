// FUN_00584cd0 at 00584cd0

void __thiscall FUN_00584cd0(void *this,int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  short in_AX;
  short *psVar3;
  undefined4 *unaff_EDI;
  
  psVar3 = FUN_00581cb0(param_1,in_AX);
  if ((psVar3 != *(short **)(param_1 + 0x5dc)) &&
     (this < (void *)((*(int *)(psVar3 + 0x82) - *(int *)(psVar3 + 0x80)) / 0x4c))) {
    puVar1 = unaff_EDI + 1;
    iVar2 = (int)this * 0x4c + 4 + *(int *)(psVar3 + 0x80);
    *unaff_EDI = jet::Network::User::vftable;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
      unaff_EDI[2] = 0;
    }
    unaff_EDI[0x11] = *(undefined4 *)(iVar2 + 0x44);
    *puVar1 = *(undefined4 *)(iVar2 + 4);
    unaff_EDI[2] = *(undefined4 *)(iVar2 + 8);
    return;
  }
  *unaff_EDI = jet::Network::User::vftable;
  if (unaff_EDI + 1 != (undefined4 *)0x0) {
    unaff_EDI[1] = 0;
    unaff_EDI[2] = 0;
  }
  unaff_EDI[0x11] = 0xffffffff;
  return;
}

