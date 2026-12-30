// FUN_00403a90 at 00403a90

void __cdecl FUN_00403a90(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  bool bVar7;
  uint local_4;
  
  puVar3 = param_1;
  if (param_1 != param_2) {
    while (puVar3 = puVar3 + 1, puVar3 != param_2) {
      uVar1 = *puVar3;
      local_4 = uVar1;
      uVar4 = FUN_004021b0(&local_4,param_1);
      puVar6 = puVar3;
      if ((char)uVar4 == '\0') {
        uVar4 = uVar1 >> 0xc & 0xfff;
        while( true ) {
          uVar2 = puVar6[-1];
          uVar5 = uVar2 >> 0xc & 0xfff;
          bVar7 = uVar4 < uVar5;
          if ((uVar4 == uVar5) &&
             (bVar7 = (uVar1 & 0xfff) < (uVar2 & 0xfff), (uVar1 & 0xfff) == (uVar2 & 0xfff))) {
            bVar7 = (int)((-(uint)((uVar1 & 0x80000000) != 0) & 0xfffffff0) + 0x20) <
                    (int)((-(uint)((uVar2 & 0x80000000) != 0) & 0xfffffff0) + 0x20);
          }
          if (!bVar7) break;
          *puVar6 = uVar2;
          puVar6 = puVar6 + -1;
        }
        *puVar6 = uVar1;
      }
      else {
        for (; param_1 != puVar6; puVar6 = puVar6 + -1) {
          *puVar6 = puVar6[-1];
        }
        *param_1 = uVar1;
      }
    }
  }
  return;
}

