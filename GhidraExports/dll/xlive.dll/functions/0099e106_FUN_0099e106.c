// FUN_0099e106 at 0099e106

int __thiscall FUN_0099e106(int *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  int local_8;
  
  local_8 = 0;
  iVar2 = *(int *)(*param_1 + 4);
  cVar3 = FUN_0099d930(param_2,&param_2);
  if (cVar3 != '\0') {
    puVar1 = (undefined4 *)(param_2 * 0x12 + iVar2 + 0x22);
    FUN_0099dcf7(*puVar1,puVar1[1]);
    iVar2 = *(int *)(*param_1 + 4);
    uVar4 = FUN_0099d5d8(param_2);
    *(undefined4 *)(iVar2 + 0xc) = uVar4;
    if ((*(char *)((int)param_1 + 6) != '\0') && (local_8 = FUN_0099d5b3(), local_8 < 0)) {
      FUN_0099d745();
    }
  }
  return local_8;
}

