// FUN_006ad13a at 006ad13a

bool __fastcall FUN_006ad13a(void *param_1)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  byte bVar4;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  char *pcVar5;
  void *this;
  undefined4 uVar6;
  undefined3 extraout_var_01;
  char *pcVar7;
  uint local_c;
  char local_5;
  
  *(undefined4 *)((int)param_1 + 0x20) = 0;
  local_5 = '\0';
  bVar2 = FUN_006aaa05(param_1);
  if ((CONCAT31(extraout_var,bVar2) == 0) || (cVar3 = FUN_006aa2a6(param_1), cVar3 != -0x34)) {
    return false;
  }
  local_c = FUN_006aa304(param_1);
  iVar1 = *(int *)((int)param_1 + 0x20);
  if (local_c == 0) {
    return false;
  }
  do {
    bVar4 = FUN_006aa2a6(param_1);
    if (bVar4 == 0x1e) {
      FUN_006aaa2a(param_1);
      FUN_004bff49();
      local_5 = local_5 + '\x01';
      local_c = local_c - 0x16;
    }
    else {
      if (bVar4 == 0x2a) {
        uVar6 = FUN_006aa304(param_1);
        *(undefined4 *)((int)param_1 + 0x48) = uVar6;
      }
      else {
        if (bVar4 != 0x2b) {
          if (bVar4 == 0x47) {
            pcVar5 = FUN_006aaa59(param_1);
            if (pcVar5 != (char *)0x0) {
              pcVar7 = pcVar5;
              this = (void *)FUN_006a8793();
              FUN_006a8b0a(this,pcVar7);
              (*(code *)PTR__free_007651b8)(pcVar5);
            }
          }
          else {
            bVar2 = FUN_006aa49d(param_1,bVar4);
            if (CONCAT31(extraout_var_00,bVar2) == 0) {
              return false;
            }
          }
          goto LAB_006ad1ff;
        }
        uVar6 = FUN_006aa304(param_1);
        *(undefined4 *)((int)param_1 + 0x4c) = uVar6;
      }
      local_5 = local_5 + '\x01';
    }
LAB_006ad1ff:
    if (local_c <= (uint)(*(int *)((int)param_1 + 0x20) - iVar1)) {
      if (local_5 != '\x03') {
        return false;
      }
      bVar2 = FUN_006aa25a((int)param_1);
      return CONCAT31(extraout_var_01,bVar2) != 0;
    }
  } while( true );
}

