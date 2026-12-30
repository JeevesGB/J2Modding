// FUN_00542d90 at 00542d90

void FUN_00542d90(undefined4 param_1,undefined4 param_2,char *param_3)

{
  undefined2 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *unaff_EDI;
  int local_1c;
  int local_18 [5];
  
  unaff_EDI[1] = &DAT_0071df38;
  unaff_EDI[0x55] = jet::public_interface::IInterface::vftable;
  unaff_EDI[0x56] = 0x4001;
  *unaff_EDI = jet::public_interface::IMainInterface::vftable;
  *(undefined ***)(*(int *)(unaff_EDI[1] + 4) + 4 + (int)unaff_EDI) =
       jet::public_interface::IMainInterface::vftable;
  *(int *)(*(int *)(unaff_EDI[1] + 4) + (int)unaff_EDI) = *(int *)(unaff_EDI[1] + 4) + -8;
  *unaff_EDI = uiMenuItem::vftable;
  *(undefined ***)(*(int *)(unaff_EDI[1] + 4) + 4 + (int)unaff_EDI) = uiMenuItem::vftable;
  *(int *)(*(int *)(unaff_EDI[1] + 4) + (int)unaff_EDI) = *(int *)(unaff_EDI[1] + 4) + -0x150;
  FUN_0040c436(local_18);
  FUN_0056c200(unaff_EDI + 4);
  if (local_18[0] != 0) {
    FUN_0056e3b0(local_18[0]);
  }
  local_1c = 1;
  puVar3 = unaff_EDI + 0xf;
  do {
    *puVar3 = 0;
    puVar3[-1] = 0;
    puVar3[1] = 0;
    FUN_0040c864(1);
    puVar1 = (undefined2 *)*puVar3;
    *puVar3 = puVar1 + 1;
    if (puVar1 != (undefined2 *)0x0) {
      *puVar1 = 0;
    }
    puVar3 = puVar3 + 4;
    local_1c = local_1c + -1;
  } while (-1 < local_1c);
  unaff_EDI[0x17] = 0;
  unaff_EDI[0x16] = 0;
  unaff_EDI[0x18] = 0;
  unaff_EDI[0x19] = 0;
  unaff_EDI[0x4c] = 0;
  unaff_EDI[0x4d] = 0;
  unaff_EDI[0x4e] = 0;
  unaff_EDI[0x4f] = 0;
  FUN_0040c436(local_18);
  uVar4 = (uint)((uint)unaff_EDI[0xc] < (uint)unaff_EDI[0xd]);
  if ((uint)unaff_EDI[uVar4 + 0xc] < DAT_007698c0) {
    iVar2 = -uVar4;
    uVar4 = iVar2 + 1;
    unaff_EDI[iVar2 + 0xd] = DAT_007698c0;
  }
  if (unaff_EDI + uVar4 * 4 + 4 != local_18) {
    FUN_0040c480(unaff_EDI + uVar4 * 4 + 4);
  }
  if (local_18[0] != 0) {
    FUN_0056e3b0(local_18[0]);
  }
  unaff_EDI[0x1a] = 0xffffffff;
  unaff_EDI[0x1b] = 0xffffffff;
  unaff_EDI[0x43] = param_2;
  if (param_3 != (char *)0x0) {
    _strncpy((char *)(unaff_EDI + 0x44),param_3,0x20);
  }
  *(undefined1 *)((int)unaff_EDI + 0x12f) = 0;
  unaff_EDI[2] = 1;
  unaff_EDI[3] = 1;
  *(undefined1 *)((int)unaff_EDI + 0x13e) = 0xff;
  *(undefined1 *)((int)unaff_EDI + 0x13d) = 0xff;
  *(undefined1 *)(unaff_EDI + 0x4f) = 0xff;
  *(undefined1 *)((int)unaff_EDI + 0x13f) = 0xff;
  *(undefined1 *)((int)unaff_EDI + 0x13b) = 0xff;
  *(undefined1 *)((int)unaff_EDI + 0x13a) = *(undefined1 *)((int)unaff_EDI + 0x13e);
  *(undefined1 *)((int)unaff_EDI + 0x139) = *(undefined1 *)((int)unaff_EDI + 0x13d);
  *(undefined1 *)(unaff_EDI + 0x4e) = *(undefined1 *)(unaff_EDI + 0x4f);
  *(undefined1 *)((int)unaff_EDI + 0x137) = 0xff;
  *(undefined1 *)((int)unaff_EDI + 0x136) = *(undefined1 *)((int)unaff_EDI + 0x13a);
  *(undefined1 *)((int)unaff_EDI + 0x135) = *(undefined1 *)((int)unaff_EDI + 0x139);
  *(undefined1 *)(unaff_EDI + 0x4d) = *(undefined1 *)(unaff_EDI + 0x4e);
  *(undefined1 *)((int)unaff_EDI + 0x133) = 0xff;
  *(undefined1 *)((int)unaff_EDI + 0x132) = *(undefined1 *)((int)unaff_EDI + 0x136);
  *(undefined1 *)((int)unaff_EDI + 0x131) = *(undefined1 *)((int)unaff_EDI + 0x135);
  *(undefined1 *)(unaff_EDI + 0x4c) = *(undefined1 *)(unaff_EDI + 0x4d);
  unaff_EDI[0x1f] = 0;
  unaff_EDI[0x1e] = 0;
  unaff_EDI[0x1d] = 0;
  unaff_EDI[0x1c] = 0;
  unaff_EDI[0x40] = 0;
  unaff_EDI[0x41] = 0;
  unaff_EDI[0x53] = 0;
  unaff_EDI[0x42] = 0;
  *(undefined1 *)(unaff_EDI + 0x20) = 0;
  *(undefined1 *)(unaff_EDI + 0x28) = 0;
  *(undefined1 *)(unaff_EDI + 0x30) = 0;
  *(undefined1 *)(unaff_EDI + 0x38) = 0;
  unaff_EDI[0x51] = 0x3f800000;
  unaff_EDI[0x52] = 0x3f800000;
  return;
}

