// FUN_006b22ef at 006b22ef

undefined4 __cdecl FUN_006b22ef(uint *param_1,void *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  void *_Dst;
  uint *puVar4;
  
  puVar4 = param_1;
  if (param_1 == (uint *)0x0) {
    FUN_006b3451();
  }
  if (param_2 == (void *)0x0) {
    FUN_006b3451();
  }
  uVar2 = puVar4[6];
  if (uVar2 < 0x40) {
    uVar1 = *puVar4;
    *puVar4 = *puVar4 + uVar2 * 8;
    puVar4[1] = puVar4[1] + (uint)CARRY4(uVar1,uVar2 * 8);
    *(undefined1 *)(uVar2 + 0x1c + (int)puVar4) = 0x80;
    puVar4[6] = puVar4[6] + 1;
    uVar2 = puVar4[6];
    if (0x38 < uVar2) {
      while (uVar2 < 0x40) {
        *(undefined1 *)(uVar2 + 0x1c + (int)puVar4) = 0;
        puVar4[6] = puVar4[6] + 1;
        uVar2 = puVar4[6];
      }
      FUN_006b205b();
      FUN_006b342a(0x54);
      puVar4[6] = 0;
    }
    while (puVar4[6] < 0x38) {
      *(undefined1 *)(puVar4[6] + 0x1c + (int)puVar4) = 0;
      puVar4[6] = puVar4[6] + 1;
    }
    *(undefined1 *)((int)puVar4 + 0x5b) = *(undefined1 *)((int)puVar4 + 7);
    *(undefined1 *)((int)puVar4 + 0x5a) = *(undefined1 *)((int)puVar4 + 6);
    *(undefined1 *)((int)puVar4 + 0x59) = *(undefined1 *)((int)puVar4 + 5);
    *(char *)(puVar4 + 0x16) = (char)puVar4[1];
    *(undefined1 *)((int)puVar4 + 0x57) = *(undefined1 *)((int)puVar4 + 3);
    *(undefined1 *)((int)puVar4 + 0x56) = *(undefined1 *)((int)puVar4 + 2);
    *(undefined1 *)((int)puVar4 + 0x55) = *(undefined1 *)((int)puVar4 + 1);
    *(char *)(puVar4 + 0x15) = (char)*puVar4;
    FUN_006b205b();
    FUN_006b342a(0x54);
    _Dst = param_2;
    puVar4 = puVar4 + 2;
    param_2 = &DAT_00000004;
    do {
      param_1 = (uint *)*puVar4;
      _memcpy(_Dst,&param_1,4);
      puVar4 = puVar4 + 1;
      _Dst = (void *)((int)_Dst + 4);
      param_2 = (void *)((int)param_2 + -1);
    } while (param_2 != (void *)0x0);
    uVar3 = 0;
  }
  else {
    uVar3 = 0x10;
  }
  return uVar3;
}

