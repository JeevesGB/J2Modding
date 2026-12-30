// FUN_0063e480 at 0063e480

undefined4 FUN_0063e480(void)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *unaff_ESI;
  
  piVar2 = FUN_00571db0();
  puVar3 = (undefined4 *)FUN_00401063(0x30,0x10,0,0,piVar2);
  uVar1 = DAT_0079e770;
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[1] = 0x4001;
    *puVar3 = CJETReplaySaveLoad_OS::vftable;
    *(undefined8 *)(puVar3 + 4) = 0;
    *(undefined8 *)(puVar3 + 6) = 0;
    *(undefined8 *)(puVar3 + 8) = 0;
    *(undefined8 *)(puVar3 + 10) = 0;
    puVar3[2] = uVar1;
    *unaff_ESI = puVar3;
    return 1;
  }
  *unaff_ESI = 0;
  return 1;
}

