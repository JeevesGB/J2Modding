// FUN_004d152c at 004d152c

void FUN_004d152c(int param_1)

{
  float fVar1;
  int iVar2;
  char *pcVar3;
  undefined4 extraout_ECX;
  int local_14 [4];
  
  if (DAT_007a0a8c != 0) {
    FUN_005b0500(*(void **)(param_1 + 0x44),0x3f1c61aa,0.0,1);
  }
  fVar1 = *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24);
  if (fVar1 <= 0.1) {
    *(float *)(param_1 + 100) = fVar1;
  }
  iVar2 = FUN_00555d30();
  pcVar3 = __strlwr((char *)(iVar2 + 0x110));
  FUN_0040c570(pcVar3);
  pcVar3 = FUN_004dfd37(*(int **)(DAT_007a08e8 + 0x358),(char *)local_14);
  if (local_14[0] != 0) {
    FUN_0056e3b0(local_14[0]);
  }
  FUN_004d132f(param_1,(byte *)(pcVar3 + 0x8c),*(undefined4 *)(pcVar3 + 0x7c),
               *(undefined4 *)(pcVar3 + 0x80),*(undefined4 *)(pcVar3 + 0x84));
  FUN_004d11e9(param_1,(byte *)(pcVar3 + 0xcc),*(undefined4 *)(pcVar3 + 0x70),
               *(undefined4 *)(pcVar3 + 0x74),*(int *)(pcVar3 + 0x78));
  iVar2 = FUN_004d1876();
  FUN_004d0f62(&stack0xffffffd0,param_1,(float *)(pcVar3 + 0x68),(byte *)(pcVar3 + 0x8c),
               *(float *)(iVar2 + 0x890),*(float *)(iVar2 + 0x894),*(float *)(iVar2 + 0x898));
  FUN_004d1143(extraout_ECX,param_1,(float *)(pcVar3 + 0x6c));
  return;
}

