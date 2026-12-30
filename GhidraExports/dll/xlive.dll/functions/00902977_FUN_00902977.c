// FUN_00902977 at 00902977

void __thiscall FUN_00902977(int param_1,char param_2,int param_3)

{
  char cVar1;
  int extraout_ECX;
  uint uVar2;
  
  cVar1 = *(char *)(param_1 + 0x324);
  *(char *)(param_1 + 0x324) = param_2;
  *(int *)(param_1 + 0x3dc) = *(int *)(param_1 + 0x3dc) + (uint)(param_2 != cVar1);
  if (param_3 == 0) {
    *(undefined1 *)(param_1 + 0x325) = 0;
  }
  else {
    cVar1 = *(char *)(param_1 + 0x325);
    if (cVar1 != -1) {
      *(char *)(param_1 + 0x325) = cVar1 + '\x01';
    }
  }
  if ((param_2 == '\0') || (param_2 == '\x02')) {
    FUN_009027bf();
    param_1 = extraout_ECX;
  }
  uVar2 = 0xffffffff;
  if (*(char *)(param_1 + 0x324) == '\x01') {
    uVar2 = *(uint *)(param_1 + 0x48);
  }
  if (uVar2 < *(uint *)(param_1 + 0x48)) {
    uVar2 = *(uint *)(param_1 + 0x48);
  }
  FUN_008fe5bc(param_1 + 0x3c0,uVar2);
  return;
}

