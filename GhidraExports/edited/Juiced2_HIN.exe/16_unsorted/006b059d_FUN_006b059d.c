// FUN_006b059d at 006b059d

bool __fastcall FUN_006b059d(void *param_1)

{
  char cVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  byte bVar5;
  undefined3 extraout_var;
  uint uVar6;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  
  *(undefined4 *)((int)param_1 + 0x20) = 0;
  cVar1 = '\0';
  bVar3 = FUN_006aaa05(param_1);
  if ((CONCAT31(extraout_var,bVar3) != 0) && (cVar4 = FUN_006aa2a6(param_1), cVar4 == -0x2c)) {
    uVar6 = FUN_006aa304(param_1);
    iVar2 = *(int *)((int)param_1 + 0x20);
    if (uVar6 != 0) {
      do {
        bVar5 = FUN_006aa2a6(param_1);
        if (bVar5 == 0x1e) {
          FUN_006aaa2a(param_1);
          FUN_004bff49();
          cVar1 = cVar1 + '\x01';
          uVar6 = uVar6 - 0x16;
        }
        else {
          bVar3 = FUN_006aa49d(param_1,bVar5);
          if (CONCAT31(extraout_var_00,bVar3) == 0) {
            return false;
          }
        }
      } while ((uint)(*(int *)((int)param_1 + 0x20) - iVar2) < uVar6);
      if (cVar1 == '\x01') {
        bVar3 = FUN_006aa25a((int)param_1);
        return CONCAT31(extraout_var_01,bVar3) != 0;
      }
    }
  }
  return false;
}

