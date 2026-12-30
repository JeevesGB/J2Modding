// FUN_00402740 at 00402740

void __cdecl FUN_00402740(int param_1,int param_2,int param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  
  if (param_2 <= param_3) {
    *(uint *)(param_1 + param_2 * 4) = param_4;
    return;
  }
  uVar4 = param_4 >> 0xc & 0xfff;
  do {
    iVar2 = (param_2 + -1) / 2;
    uVar1 = *(uint *)(param_1 + iVar2 * 4);
    uVar3 = uVar1 >> 0xc & 0xfff;
    bVar5 = uVar3 < uVar4;
    if ((uVar3 == uVar4) &&
       (bVar5 = (uVar1 & 0xfff) < (param_4 & 0xfff), (uVar1 & 0xfff) == (param_4 & 0xfff))) {
      bVar5 = (int)((-(uint)((uVar1 & 0x80000000) != 0) & 0xfffffff0) + 0x20) <
              (int)((-(uint)((param_4 & 0x80000000) != 0) & 0xfffffff0) + 0x20);
    }
  } while ((bVar5) &&
          (*(undefined4 *)(param_1 + param_2 * 4) = *(undefined4 *)(param_1 + iVar2 * 4),
          param_2 = iVar2, param_3 < iVar2));
  *(uint *)(param_1 + param_2 * 4) = param_4;
  return;
}

