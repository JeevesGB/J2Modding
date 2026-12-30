// FUN_005d79a0 at 005d79a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_005d79a0(undefined4 *param_1)

{
  int iVar1;
  int in_EAX;
  undefined4 *unaff_ESI;
  
  _DAT_007af830 = *param_1;
  _DAT_007af834 = param_1[1];
  _DAT_007af838 = param_1[2];
  _DAT_007af83c = param_1[3];
  _DAT_007af840 = *unaff_ESI;
  _DAT_007af844 = unaff_ESI[1];
  _DAT_007af848 = unaff_ESI[2];
  _DAT_007af84c = unaff_ESI[3];
  if (0x29 < *(uint *)(in_EAX + 0x60)) {
    *(undefined4 *)(in_EAX + 0x60) = 0x29;
  }
  if (*(uint *)(in_EAX + 100) < 0x2a) {
    *(undefined4 *)(in_EAX + 100) = 0x2a;
  }
  if (0x2a < *(uint *)(in_EAX + 0x60)) {
    *(undefined4 *)(in_EAX + 0x60) = 0x2a;
  }
  if (*(uint *)(in_EAX + 100) < 0x2b) {
    *(undefined4 *)(in_EAX + 100) = 0x2b;
  }
  iVar1 = DAT_007d4710;
  if (*(int *)(DAT_007d4710 + 200) != 0) {
    FUN_005dda90(*(int *)(DAT_007d4710 + 200),param_1);
  }
  if (*(int *)(iVar1 + 0xcc) != 0) {
    FUN_005dda90(*(int *)(iVar1 + 0xcc),unaff_ESI);
  }
  return;
}

