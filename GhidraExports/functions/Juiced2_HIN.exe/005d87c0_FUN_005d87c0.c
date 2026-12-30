// FUN_005d87c0 at 005d87c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_005d87c0(void *this,undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int in_EAX;
  undefined4 *unaff_EDI;
  
  _DAT_007af330 = *(undefined4 *)this;
  _DAT_007af334 = *(undefined4 *)((int)this + 4);
  _DAT_007af338 = *(undefined4 *)((int)this + 8);
  _DAT_007af33c = *(undefined4 *)((int)this + 0xc);
  _DAT_007af340 = *unaff_EDI;
  _DAT_007af344 = unaff_EDI[1];
  _DAT_007af348 = unaff_EDI[2];
  _DAT_007af34c = unaff_EDI[3];
  _DAT_007af350 = *param_1;
  _DAT_007af354 = param_1[1];
  _DAT_007af358 = param_1[2];
  _DAT_007af35c = param_1[3];
  if (10 < *(uint *)(in_EAX + 0x68)) {
    *(undefined4 *)(in_EAX + 0x68) = 10;
  }
  if (*(uint *)(in_EAX + 0x6c) < 0xb) {
    *(undefined4 *)(in_EAX + 0x6c) = 0xb;
  }
  if (0xb < *(uint *)(in_EAX + 0x68)) {
    *(undefined4 *)(in_EAX + 0x68) = 0xb;
  }
  if (*(uint *)(in_EAX + 0x6c) < 0xc) {
    *(undefined4 *)(in_EAX + 0x6c) = 0xc;
  }
  if (0xc < *(uint *)(in_EAX + 0x68)) {
    *(undefined4 *)(in_EAX + 0x68) = 0xc;
  }
  if (*(uint *)(in_EAX + 0x6c) < 0xd) {
    *(undefined4 *)(in_EAX + 0x6c) = 0xd;
  }
  iVar2 = DAT_007d4710;
  if (*(int *)(DAT_007d4710 + 0xa0) != 0) {
    FUN_005dda90(*(int *)(DAT_007d4710 + 0xa0),this);
  }
  iVar1 = *(int *)(iVar2 + 0xa4);
  if (iVar1 != 0) {
    FUN_005dda90(iVar1,unaff_EDI);
  }
  iVar2 = *(int *)(iVar2 + 0xa8);
  if (iVar2 != 0) {
    FUN_005dda90(iVar2,param_1);
  }
  return;
}

