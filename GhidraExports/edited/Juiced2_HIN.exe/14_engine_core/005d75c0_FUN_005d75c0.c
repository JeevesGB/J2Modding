// FUN_005d75c0 at 005d75c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_005d75c0(undefined4 *param_1)

{
  int iVar1;
  int in_EAX;
  undefined4 *unaff_ESI;
  
  _DAT_007af720 = *unaff_ESI;
  _DAT_007af724 = unaff_ESI[1];
  _DAT_007af728 = unaff_ESI[2];
  _DAT_007af72c = unaff_ESI[3];
  _DAT_007af710 = *param_1;
  _DAT_007af714 = param_1[1];
  _DAT_007af718 = param_1[2];
  _DAT_007af71c = param_1[3];
  if (0x18 < *(uint *)(in_EAX + 0x60)) {
    *(undefined4 *)(in_EAX + 0x60) = 0x18;
  }
  if (*(uint *)(in_EAX + 100) < 0x19) {
    *(undefined4 *)(in_EAX + 100) = 0x19;
  }
  if (0x17 < *(uint *)(in_EAX + 0x60)) {
    *(undefined4 *)(in_EAX + 0x60) = 0x17;
  }
  if (*(uint *)(in_EAX + 100) < 0x18) {
    *(undefined4 *)(in_EAX + 100) = 0x18;
  }
  iVar1 = DAT_007d4710;
  if (*(int *)(DAT_007d4710 + 0x5c) != 0) {
    FUN_005dda90(*(int *)(DAT_007d4710 + 0x5c),param_1);
  }
  if (*(int *)(iVar1 + 0x60) != 0) {
    FUN_005dda90(*(int *)(iVar1 + 0x60),unaff_ESI);
  }
  return;
}

