// FUN_007a37a1 at 007a37a1

uint FUN_007a37a1(void)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint local_10;
  ushort local_c [2];
  short local_8 [2];
  
  iVar2 = FUN_005416f4(local_8,local_c,&local_10);
  if (iVar2 == 0) {
    bVar1 = local_8[0] == 0;
    if (((local_8[0] == 1) && (bVar1 = local_c[0] < 2, local_c[0] == 2)) && (local_10 < 3)) {
      bVar1 = true;
    }
    uVar3 = (uint)bVar1;
  }
  else {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}

