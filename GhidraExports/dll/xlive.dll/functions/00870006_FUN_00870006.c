// FUN_00870006 at 00870006

void FUN_00870006(void)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  int local_8;
  
  fVar5 = (float10)_CIsqrt();
  fVar6 = (float10)_CIsqrt();
  iVar2 = 0;
  do {
    local_8 = 0;
    iVar4 = iVar2;
    do {
      fVar7 = (float10)_CIcos();
      local_8 = local_8 + 1;
      *(float *)((int)&DAT_00a75f30 + iVar4) = (float)((float10)(double)fVar5 * fVar7);
      *(float *)((int)&DAT_00a77a30 + iVar4) = (float)(fVar7 * (float10)(double)fVar6);
      iVar4 = iVar4 + 4;
    } while (local_8 < 10);
    *(undefined4 *)((int)&DAT_00a77a5c + iVar2) = 0;
    *(undefined4 *)((int)&DAT_00a77a60 + iVar2) = 0;
    *(undefined4 *)((int)&DAT_00a77a64 + iVar2) = 0;
    *(undefined4 *)((int)&DAT_00a77a68 + iVar2) = 0;
    *(undefined4 *)((int)&DAT_00a77a6c + iVar2) = 0;
    *(undefined4 *)((int)&DAT_00a75f5c + iVar2) = 0;
    *(undefined4 *)((int)&DAT_00a75f60 + iVar2) = 0;
    *(undefined4 *)((int)&DAT_00a75f64 + iVar2) = 0;
    puVar1 = (undefined4 *)((int)&DAT_00a75f6c + iVar2);
    *(undefined4 *)((int)&DAT_00a75f68 + iVar2) = 0;
    iVar2 = iVar2 + 0x40;
    *puVar1 = 0;
  } while (iVar2 < 0x280);
  uVar3 = 0;
  do {
    FUN_0086fee3((&PTR_DAT_00a69000)[uVar3],5 << ((byte)uVar3 & 0x1f));
    uVar3 = uVar3 + 1;
  } while (uVar3 < 8);
  return;
}

