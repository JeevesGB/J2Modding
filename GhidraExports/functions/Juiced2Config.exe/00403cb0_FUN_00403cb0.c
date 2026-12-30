// FUN_00403cb0 at 00403cb0

void __cdecl FUN_00403cb0(undefined4 *param_1,uint *param_2,uint *param_3)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  uint *local_c;
  uint *local_8;
  
  local_8 = param_2 + (((int)param_3 - (int)param_2 >> 2) - ((int)param_3 - (int)param_2 >> 0x1f) >>
                      1);
  FUN_004039b0(param_2,local_8,param_3 + -1);
  local_c = local_8 + 1;
  if (param_2 < local_8) {
    while( true ) {
      uVar2 = *local_8;
      uVar4 = local_8[-1];
      uVar7 = uVar2 >> 0xc & 0xfff;
      uVar8 = uVar4 >> 0xc & 0xfff;
      bVar9 = uVar8 < uVar7;
      if ((uVar8 == uVar7) &&
         (bVar9 = (uVar4 & 0xfff) < (uVar2 & 0xfff), (uVar4 & 0xfff) == (uVar2 & 0xfff))) {
        bVar9 = (int)((-(uint)((uVar4 & 0x80000000) != 0) & 0xfffffff0) + 0x20) <
                (int)((-(uint)((uVar2 & 0x80000000) != 0) & 0xfffffff0) + 0x20);
      }
      if (bVar9) break;
      bVar9 = uVar7 < uVar8;
      if ((uVar7 == uVar8) &&
         (bVar9 = (uVar2 & 0xfff) < (uVar4 & 0xfff), (uVar2 & 0xfff) == (uVar4 & 0xfff))) {
        bVar9 = (int)((-(uint)((uVar2 & 0x80000000) != 0) & 0xfffffff0) + 0x20) <
                (int)((-(uint)((uVar4 & 0x80000000) != 0) & 0xfffffff0) + 0x20);
      }
      if ((bVar9) || (local_8 = local_8 + -1, local_8 <= param_2)) break;
    }
  }
  puVar5 = local_c;
  puVar1 = local_c;
  puVar3 = local_c;
  puVar6 = local_8;
  if (local_c < param_3) {
    uVar2 = *local_8;
    uVar4 = uVar2 >> 0xc & 0xfff;
    while( true ) {
      uVar7 = *local_c;
      uVar8 = uVar7 >> 0xc & 0xfff;
      bVar9 = uVar8 < uVar4;
      if ((uVar8 == uVar4) &&
         (bVar9 = (uVar7 & 0xfff) < (uVar2 & 0xfff), (uVar7 & 0xfff) == (uVar2 & 0xfff))) {
        bVar9 = (int)((-(uint)((uVar7 & 0x80000000) != 0) & 0xfffffff0) + 0x20) <
                (int)((-(uint)((uVar2 & 0x80000000) != 0) & 0xfffffff0) + 0x20);
      }
      puVar5 = local_c;
      puVar1 = local_c;
      puVar3 = local_c;
      if (bVar9) break;
      bVar9 = uVar4 < uVar8;
      if ((uVar4 == uVar8) &&
         (bVar9 = (uVar2 & 0xfff) < (uVar7 & 0xfff), (uVar2 & 0xfff) == (uVar7 & 0xfff))) {
        bVar9 = (int)((-(uint)((uVar2 & 0x80000000) != 0) & 0xfffffff0) + 0x20) <
                (int)((-(uint)((uVar7 & 0x80000000) != 0) & 0xfffffff0) + 0x20);
      }
      if ((bVar9) ||
         (local_c = local_c + 1, puVar5 = local_c, puVar1 = local_c, puVar3 = local_c,
         param_3 <= local_c)) break;
    }
  }
joined_r0x00403ea7:
  do {
    if (param_3 <= puVar5) {
joined_r0x00403f9a:
      for (; param_2 < local_8; local_8 = local_8 + -1) {
        uVar2 = local_8[-1];
        uVar4 = *puVar6;
        uVar7 = uVar2 >> 0xc & 0xfff;
        uVar8 = uVar4 >> 0xc & 0xfff;
        bVar9 = uVar7 < uVar8;
        if ((uVar7 == uVar8) &&
           (bVar9 = (uVar2 & 0xfff) < (uVar4 & 0xfff), puVar5 = puVar3,
           (uVar2 & 0xfff) == (uVar4 & 0xfff))) {
          bVar9 = (int)((-(uint)((uVar2 & 0x80000000) != 0) & 0xfffffff0) + 0x20) <
                  (int)((-(uint)((uVar4 & 0x80000000) != 0) & 0xfffffff0) + 0x20);
        }
        if (!bVar9) {
          bVar9 = uVar8 < uVar7;
          if ((uVar8 == uVar7) &&
             (bVar9 = (uVar4 & 0xfff) < (uVar2 & 0xfff), (uVar4 & 0xfff) == (uVar2 & 0xfff))) {
            bVar9 = (int)((-(uint)((uVar4 & 0x80000000) != 0) & 0xfffffff0) + 0x20) <
                    (int)((-(uint)((uVar2 & 0x80000000) != 0) & 0xfffffff0) + 0x20);
          }
          local_c = puVar1;
          if (bVar9) break;
          uVar2 = puVar6[-1];
          puVar6 = puVar6 + -1;
          *puVar6 = local_8[-1];
          local_8[-1] = uVar2;
        }
        local_c = puVar1;
      }
      if (local_8 == param_2) {
        if (puVar5 == param_3) {
          *param_1 = puVar6;
          param_1[1] = local_c;
          return;
        }
        if (local_c != puVar5) {
          uVar2 = *puVar6;
          *puVar6 = *local_c;
          *local_c = uVar2;
        }
        local_c = local_c + 1;
        uVar2 = *puVar6;
        *puVar6 = *puVar5;
        *puVar5 = uVar2;
        puVar5 = puVar5 + 1;
        puVar1 = local_c;
        puVar3 = puVar5;
        puVar6 = puVar6 + 1;
      }
      else {
        local_8 = local_8 + -1;
        if (puVar5 == param_3) {
          puVar6 = puVar6 + -1;
          if (local_8 != puVar6) {
            uVar2 = *local_8;
            *local_8 = *puVar6;
            *puVar6 = uVar2;
          }
          puVar1 = local_c + -1;
          uVar2 = *puVar6;
          local_c = local_c + -1;
          *puVar6 = *puVar1;
          *local_c = uVar2;
          puVar1 = local_c;
        }
        else {
          uVar2 = *puVar5;
          *puVar5 = *local_8;
          *local_8 = uVar2;
          puVar5 = puVar5 + 1;
          puVar3 = puVar5;
        }
      }
      goto joined_r0x00403ea7;
    }
    uVar2 = *puVar6;
    uVar4 = *puVar5;
    uVar7 = uVar2 >> 0xc & 0xfff;
    uVar8 = uVar4 >> 0xc & 0xfff;
    bVar9 = uVar7 < uVar8;
    if ((uVar7 == uVar8) &&
       (bVar9 = (uVar2 & 0xfff) < (uVar4 & 0xfff), puVar5 = puVar3,
       (uVar2 & 0xfff) == (uVar4 & 0xfff))) {
      bVar9 = (int)((-(uint)((uVar2 & 0x80000000) != 0) & 0xfffffff0) + 0x20) <
              (int)((-(uint)((uVar4 & 0x80000000) != 0) & 0xfffffff0) + 0x20);
    }
    local_c = puVar1;
    if (!bVar9) {
      bVar9 = uVar8 < uVar7;
      if ((uVar8 == uVar7) &&
         (bVar9 = (uVar4 & 0xfff) < (uVar2 & 0xfff), (uVar4 & 0xfff) == (uVar2 & 0xfff))) {
        bVar9 = (int)((-(uint)((uVar4 & 0x80000000) != 0) & 0xfffffff0) + 0x20) <
                (int)((-(uint)((uVar2 & 0x80000000) != 0) & 0xfffffff0) + 0x20);
      }
      if (bVar9) goto joined_r0x00403f9a;
      local_c = puVar1 + 1;
      uVar2 = *puVar1;
      *puVar1 = uVar4;
      *puVar5 = uVar2;
    }
    puVar5 = puVar5 + 1;
    puVar1 = local_c;
    puVar3 = puVar5;
  } while( true );
}

