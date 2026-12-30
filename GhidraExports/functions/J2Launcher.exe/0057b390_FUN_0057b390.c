// FUN_0057b390 at 0057b390

uint __fastcall FUN_0057b390(undefined4 param_1,int param_2,int param_3)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int unaff_ESI;
  int iVar5;
  int local_4;
  
  iVar4 = 0;
  local_4 = 0;
  iVar3 = 0;
  if (0 < param_2) {
    pcVar2 = (char *)(param_3 + 3);
    iVar5 = param_2;
    do {
      cVar1 = *(char *)((uint)(byte)pcVar2[-2] + ((byte)pcVar2[-3] & 0x7f) * 0x18 + unaff_ESI);
      if (cVar1 == *pcVar2) {
        local_4 = local_4 + 1;
      }
      else if (cVar1 == pcVar2[-1]) {
        iVar4 = iVar4 + 1;
      }
      pcVar2 = pcVar2 + 4;
      iVar5 = iVar5 + -1;
      iVar3 = local_4;
    } while (iVar5 != 0);
  }
  if (iVar3 != param_2) {
    if (iVar4 != param_2) {
      return -(uint)(iVar3 + iVar4 != param_2) & 0x80001000;
    }
    return 0;
  }
  return 1;
}

