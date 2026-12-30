// FUN_00942119 at 00942119

undefined4 FUN_00942119(uint param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  uint in_EAX;
  short *psVar3;
  undefined4 uVar4;
  int iVar5;
  uint *unaff_EBX;
  
  *unaff_EBX = 0;
  *param_2 = 0;
  if ((((param_1 == 0) || (DAT_00ab6664 <= (param_1 & 0xffff))) ||
      (psVar3 = (short *)((param_1 & 0x1ff) * 0xc +
                         *(int *)(&DAT_00ab6448 + ((param_1 & 0xffff) >> 9) * 4)),
      (*(byte *)(psVar3 + 1) & 1) == 0)) ||
     ((*psVar3 != (short)(param_1 >> 0x10) || (*(int *)(psVar3 + 2) == 0)))) {
    uVar4 = 0x8030000a;
  }
  else {
    iVar1 = *(int *)(*(int *)(psVar3 + 2) + 0x18);
    do {
      if (iVar1 == 0) break;
      uVar2 = *(uint *)(iVar1 + 0x2c);
      if ((uVar2 <= in_EAX) && (in_EAX < *(int *)(iVar1 + 0x30) + uVar2)) {
        *param_2 = (in_EAX - uVar2) * 0x34 + *(int *)(iVar1 + 0x1c);
        *unaff_EBX = param_1;
        return 0;
      }
      iVar1 = *(int *)(iVar1 + 0x28);
      iVar5 = FUN_0093e61e(param_1,&param_1);
    } while (-1 < iVar5);
    uVar4 = 0x80300007;
  }
  return uVar4;
}

