// FUN_0050c28f at 0050c28f

void FUN_0050c28f(int param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int unaff_ESI;
  float fVar4;
  
  iVar1 = DAT_007a08e8;
  fVar4 = *(float *)(unaff_ESI + 0x78) - *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24);
  *(float *)(unaff_ESI + 0x78) = fVar4;
  if (((param_1 != 0) || ((fVar4 < 0.0 && (param_2 != 0)))) &&
     (iVar1 = *(int *)(iVar1 + 0x3a4), *(int *)(iVar1 + 0x814) == 0)) {
    pcVar2 = (char *)FUN_0050c237(unaff_ESI);
    iVar3 = FUN_004153c2(pcVar2);
    iVar1 = *(int *)(*(int *)(iVar1 + 0x65c) + iVar3 * 4);
    *(uint *)(iVar1 + 0x68) =
         *(uint *)(iVar1 + 0x68) ^
         (((uint)(param_1 != 0) * 2 + 1) * 0x10 ^ *(uint *)(iVar1 + 0x68)) & 0xf0;
    FUN_00415323(iVar1,0,iVar3,1);
    *(int *)(unaff_ESI + 0x74) = *(int *)(unaff_ESI + 0x74) + 1;
    if (3 < *(int *)(unaff_ESI + 0x74)) {
      *(undefined4 *)(unaff_ESI + 0x74) = 0;
    }
    *(undefined4 *)(unaff_ESI + 0x78) = 0x40000000;
  }
  return;
}

