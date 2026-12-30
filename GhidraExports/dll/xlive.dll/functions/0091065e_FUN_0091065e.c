// FUN_0091065e at 0091065e

void __thiscall FUN_0091065e(int param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  undefined4 local_34;
  int *local_30;
  char local_29;
  WCHAR local_28 [15];
  undefined2 local_a;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  uVar5 = 0;
  local_29 = '\0';
  if (-1 < param_2) {
    uVar1 = *(uint *)(*(int *)(param_1 + 0x1bc) + 0xc78);
    piVar2 = *(int **)(*(int *)(param_1 + 0x1bc) + 0xc74);
    piVar4 = piVar2;
    if (uVar1 != 0) {
      do {
        local_30 = piVar4;
        if ((*local_30 == *(int *)(param_1 + 0x18)) && (local_30[1] == *(int *)(param_1 + 0x1c))) {
          if ((piVar2[uVar5 * 0x31 + 6] & 0xc0000000U) == 0) {
            local_29 = '\x01';
            MultiByteToWideChar(0,0,(LPCSTR)(piVar2 + uVar5 * 0x31 + 2),-1,local_28,0x10);
            local_a = 0;
            FUN_0090c91e(0x15,1);
            FUN_0090c94f(2,local_28);
            FUN_00910075();
            FUN_0090fd06();
            FUN_0090fda5(piVar2[uVar5 * 0x31 + 6],piVar2[uVar5 * 0x31 + 9],
                         piVar2 + uVar5 * 0x31 + 10,piVar2 + uVar5 * 0x31 + 0x11);
            if (*(char *)(param_1 + 0x1cc) != '\0') {
              local_34 = *(undefined4 *)(param_1 + 0x18);
              local_30 = *(int **)(param_1 + 0x1c);
              FUN_009801f2(*(undefined4 *)(param_1 + 0x10),1,&local_34);
              *(undefined1 *)(param_1 + 0x1cc) = 0;
            }
          }
          break;
        }
        local_30 = local_30 + 0x31;
        uVar5 = uVar5 + 1;
        piVar4 = local_30;
      } while (uVar5 < uVar1);
    }
  }
  puVar3 = *(undefined4 **)(param_1 + 0x1bc);
  if (puVar3 != (undefined4 *)0x0) {
    (**(code **)*puVar3)(1);
  }
  *(int *)(param_1 + 0x1bc) = 0;
  if (local_29 == '\0') {
    FUN_0090fd06();
    FUN_0090c91e(0x15,5);
    FUN_009105ed();
  }
  FUN_0045228a();
  return;
}

