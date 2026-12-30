// FUN_0054441f at 0054441f

uint FUN_0054441f(int param_1,uint param_2,uint param_3,uint *param_4)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  uint *Destination;
  uint local_14;
  uint local_10;
  uint local_c;
  
  local_14 = 0x10000000;
  local_c = 0x10000000;
  puVar4 = (uint *)(param_2 + 8);
  local_10 = 0;
  bVar3 = false;
  do {
    bVar1 = false;
    param_2 = 0;
    puVar7 = puVar4;
    do {
      bVar2 = false;
      if ((bVar3) || (param_3 <= param_2)) break;
      if (((*puVar7 & 0x1f) == 0) || ((*(uint *)(param_1 + 8) & *puVar7 & 0x1f) != 0)) {
        uVar5 = puVar7[-2];
        Destination = (uint *)(param_1 + 0x10);
        if (uVar5 == *Destination) {
          uVar6 = *puVar7;
          local_14 = uVar5;
          if ((uVar6 & 0x100) == 0) {
            local_14 = InterlockedCompareExchange((LONG *)Destination,puVar7[-1],puVar7[-2]);
            uVar6 = *puVar7;
            if (((uVar6 & 0x200) != 0) || (puVar7[-2] == local_14)) {
              uVar5 = puVar7[-1];
              goto LAB_005444ba;
            }
          }
          else {
LAB_005444ba:
            bVar1 = true;
            bVar3 = true;
            if ((((uVar6 & 0x400) != 0) && ((*(byte *)(param_1 + 0xb) & 1) != 0)) &&
               ((*Destination == 2 || (*Destination == 0x40)))) {
              bVar2 = true;
              bVar1 = false;
            }
            if (((*puVar7 & 0x800) != 0) && ((*(byte *)(param_1 + 10) & 1) != 0)) {
              bVar1 = false;
            }
            if ((bVar1) && ((code *)puVar7[1] != (code *)0x0)) {
              (*(code *)puVar7[1])(param_1);
            }
            local_c = uVar5;
            if (bVar2) {
              FUN_00544262();
            }
          }
          bVar1 = true;
        }
      }
      param_2 = param_2 + 1;
      puVar7 = puVar7 + 4;
    } while (!bVar1);
    if (!bVar1) {
      if (local_10 < 5) {
        local_10 = local_10 + 1;
      }
      else {
        bVar3 = true;
      }
    }
    if (bVar3) {
      if (param_4 != (uint *)0x0) {
        *param_4 = local_c;
      }
      return local_14;
    }
  } while( true );
}

