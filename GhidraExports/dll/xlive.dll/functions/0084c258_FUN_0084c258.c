// FUN_0084c258 at 0084c258

int __thiscall
FUN_0084c258(int param_1,char *param_2,undefined4 *param_3,undefined4 *param_4,undefined4 param_5,
            void *param_6,size_t param_7,undefined4 param_8,undefined1 param_9,undefined1 param_10)

{
  char cVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  
  pcVar3 = param_2;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_0084bdad(param_2,(int)pcVar3 - (int)(param_2 + 1));
  piVar2 = *(int **)(param_1 + 0xa0);
  *(undefined4 **)(param_1 + 0xa0) = param_3;
  if (param_3 != (undefined4 *)0x0) {
    (**(code **)*param_3)(param_1 + 0xa4);
  }
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))(param_1 + 0xa4);
  }
  piVar2 = *(int **)(param_1 + 0x130);
  *(undefined4 **)(param_1 + 0x130) = param_4;
  if (param_4 != (undefined4 *)0x0) {
    (**(code **)*param_4)(param_1 + 0x134);
  }
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))(param_1 + 0x134);
  }
  *(undefined1 *)(param_1 + 0x111) = param_10;
  *(undefined1 *)(param_1 + 0x110) = param_9;
  *(undefined4 *)(param_1 + 0xc4) = param_5;
  *(undefined4 *)(param_1 + 0xf0) = param_8;
  iVar4 = FUN_0085b6aa(param_7,param_1 + 200);
  if (-1 < iVar4) {
    memcpy(*(void **)(*(int *)(param_1 + 0xcc) + 0xc),param_6,param_7);
    uVar5 = *(uint *)(param_1 + 0x28) / 1000;
    _param_9 = 0xff;
    if (uVar5 < 0x100) {
      _param_9 = uVar5 & 0xff;
    }
    if (0xffff < (uint)param_3[1]) {
      return -0x7faffff4;
    }
    FUN_00845110(param_3[1],param_4[1],_param_9);
    *(undefined4 *)(param_1 + 0x98) = 0;
    FUN_00844cc6(&DAT_004365b0);
    iVar4 = 0;
  }
  return iVar4;
}

