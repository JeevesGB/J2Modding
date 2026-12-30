// FUN_005b99c0 at 005b99c0

/* WARNING: Removing unreachable block (ram,0x005b9aed) */
/* WARNING: Removing unreachable block (ram,0x005b9b00) */
/* WARNING: Removing unreachable block (ram,0x005b9b0c) */
/* WARNING: Removing unreachable block (ram,0x005b9b15) */
/* WARNING: Removing unreachable block (ram,0x005b9a4d) */
/* WARNING: Removing unreachable block (ram,0x005b9a60) */
/* WARNING: Removing unreachable block (ram,0x005b9a6c) */
/* WARNING: Removing unreachable block (ram,0x005b9a75) */

undefined4 FUN_005b99c0(int param_1,int param_2)

{
  char cVar1;
  char *in_EAX;
  int *piVar2;
  char *pcVar3;
  undefined1 *puVar4;
  undefined4 extraout_ECX;
  uint uVar5;
  int *unaff_ESI;
  int unaff_EDI;
  undefined1 auStack_414 [4];
  undefined1 local_410 [4];
  char *local_40c;
  
  pcVar3 = in_EAX + 1;
  do {
    cVar1 = *in_EAX;
    in_EAX = in_EAX + 1;
  } while (cVar1 != '\0');
  piVar2 = FUN_00571db0();
  pcVar3 = (char *)FUN_0056e300(in_EAX + (5 - (int)pcVar3),0x10,0,0,piVar2);
  local_40c = pcVar3;
  FUN_00570730(extraout_ECX,pcVar3,"%s.dat");
  (**(code **)**(undefined4 **)(param_1 + 0x4fc))(local_410,pcVar3);
  if (unaff_ESI == (int *)0x0) {
    FUN_004320d2();
    return 0;
  }
  (**(code **)(*unaff_ESI + 0x14))(auStack_414,0x400);
  puVar4 = (undefined1 *)(param_2 + 1);
  uVar5 = 0;
  do {
    puVar4[1] = (&stack0xfffffbe4)[uVar5 * 4];
    *puVar4 = puVar4[(int)(&stack0xfffffbe4 + -param_2)];
    puVar4[-1] = puVar4[(int)(&stack0xfffffbe5 + -param_2)];
    puVar4[2] = puVar4[(int)(&stack0xfffffbe6 + -param_2)];
    uVar5 = uVar5 + 1;
    puVar4 = puVar4 + 4;
  } while (uVar5 < 0x100);
  FUN_0056e3b0(unaff_EDI);
  return 1;
}

