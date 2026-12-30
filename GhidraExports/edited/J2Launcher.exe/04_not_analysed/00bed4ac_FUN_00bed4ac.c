// FUN_00bed4ac at 00bed4ac

undefined4 FUN_00bed4ac(void)

{
  undefined4 uVar1;
  int iVar2;
  uint *_Memory;
  uint *puVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 local_c;
  uint local_8;
  
  uVar5 = 0;
  local_c = 0;
  uVar1 = FUN_004945ed(0xf01ff,&local_c);
  iVar2 = (*(code *)&LAB_004886fc_1)(uVar1);
  if (iVar2 == 0) {
    uVar5 = 1;
  }
  else {
    local_8 = 0;
    (*(code *)0x497dc)(local_c,3,0,0,&local_8);
    if (local_8 == 0) {
      uVar5 = 2;
    }
    else {
      _Memory = operator_new(local_8);
      iVar2 = (*(code *)0x497dc)(local_c,3,_Memory,local_8,&local_8);
      if (iVar2 == 0) {
        uVar5 = 3;
      }
      else {
        uVar4 = 0;
        puVar3 = _Memory;
        if (*_Memory != 0) {
          do {
            puVar3 = puVar3 + 3;
            *puVar3 = *puVar3 | 2;
            uVar4 = uVar4 + 1;
          } while (uVar4 < *_Memory);
        }
        iVar2 = (*(code *)0xd5c1c)(local_c,0,_Memory,local_8,0,0);
        if (iVar2 == 0) {
          uVar5 = 4;
        }
        _free(_Memory);
      }
    }
    (*(code *)0x1c949a)(local_c);
  }
  return uVar5;
}

