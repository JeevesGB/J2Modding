// FUN_005b4640 at 005b4640

int __thiscall FUN_005b4640(void *this,int param_1,int param_2,int param_3)

{
  uint uVar1;
  int in_EAX;
  int iVar2;
  int unaff_ESI;
  bool bVar3;
  float local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  uVar1 = DAT_007a0cb4;
  if (((*(uint *)(unaff_ESI + 0xcc) < DAT_007a0cb4) || (in_EAX != *(int *)(unaff_ESI + 200))) &&
     ((bVar3 = *(uint *)(unaff_ESI + 0xcc) < DAT_007a0cb4, *(int *)(unaff_ESI + 200) = in_EAX, bVar3
      || (((*(float *)(unaff_ESI + 0xd0) != *(float *)this ||
           (*(float *)(unaff_ESI + 0xd4) != *(float *)((int)this + 4))) ||
          (*(float *)(unaff_ESI + 0xd8) != *(float *)((int)this + 8))))))) {
    *(uint *)(unaff_ESI + 0xcc) = uVar1;
    *(undefined4 *)(unaff_ESI + 0xd0) = *(undefined4 *)this;
    *(undefined4 *)(unaff_ESI + 0xd4) = *(undefined4 *)((int)this + 4);
    *(undefined4 *)(unaff_ESI + 0xd8) = *(undefined4 *)((int)this + 8);
    local_d0 = *(float *)this;
    local_cc = *(undefined4 *)((int)this + 4);
    local_c8 = *(undefined4 *)((int)this + 8);
    local_c4 = 0x3f800000;
    iVar2 = FUN_005b25b0((undefined4 *)(param_1 + 0x74),&local_d0,(float *)(unaff_ESI + 8),param_3);
    if (iVar2 == 0) {
      FUN_005b47a0((undefined4 *)(*(int *)(*(int *)(param_1 + 0xc) + 0x58) + 0x2f8));
      return unaff_ESI + 8;
    }
    if (param_2 != 0) {
      FUN_005b47a0((undefined4 *)(*(int *)(*(int *)(param_1 + 0xc) + 0x58) + 0x2f8));
      *(undefined4 *)(unaff_ESI + 0x98) = local_30;
      *(undefined4 *)(unaff_ESI + 0x9c) = local_2c;
      *(undefined4 *)(unaff_ESI + 0xa0) = local_28;
    }
  }
  return unaff_ESI + 8;
}

