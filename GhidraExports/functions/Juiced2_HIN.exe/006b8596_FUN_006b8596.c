// FUN_006b8596 at 006b8596

int __cdecl FUN_006b8596(byte *param_1,int param_2,undefined *param_3)

{
  byte bVar1;
  clock_t cVar2;
  clock_t cVar3;
  byte bVar4;
  byte bVar5;
  int local_10;
  int local_c;
  
  bVar5 = 0;
  bVar1 = 0;
  if (param_2 != 0) {
    local_10 = param_2;
    do {
      bVar4 = 0;
      if (param_3 != (undefined *)0x0) {
        (*(code *)param_3)();
      }
      local_c = 8;
      do {
        do {
          cVar2 = _clock();
          while (cVar3 = _clock(), cVar2 == cVar3) {
            bVar5 = bVar5 ^ 1;
          }
          cVar2 = _clock();
          while (cVar3 = _clock(), cVar2 == cVar3) {
            bVar1 = bVar1 ^ 1;
          }
        } while (bVar5 == bVar1);
        bVar4 = bVar4 * '\x02' | bVar5;
        local_c = local_c + -1;
      } while (local_c != 0);
      *param_1 = bVar4;
      local_10 = local_10 + -1;
      param_1 = param_1 + 1;
    } while (local_10 != 0);
  }
  return param_2;
}

