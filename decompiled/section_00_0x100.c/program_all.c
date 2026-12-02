// Panasonic Lumix MN103S - Full Decompiled Program (section_00_0x100.bin)
// Total functions: 22

// === Reset @ 0x00000000 (size=4) ===

void Reset(void)

{
                    /* WARNING: Could not recover jumptable at 0x00000000. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00000020)();
  return;
}


// === UndefinedInstruction @ 0x00000004 (size=4) ===

void UndefinedInstruction(void)

{
                    /* WARNING: Could not recover jumptable at 0x00000004. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00000024)();
  return;
}


// === SupervisorCall @ 0x00000008 (size=4) ===

void SupervisorCall(void)

{
                    /* WARNING: Could not recover jumptable at 0x00000008. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00000028)();
  return;
}


// === PrefetchAbort @ 0x0000000c (size=4) ===

void PrefetchAbort(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000000c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_0000002c)();
  return;
}


// === DataAbort @ 0x00000010 (size=4) ===

void DataAbort(void)

{
                    /* WARNING: Could not recover jumptable at 0x00000010. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00000030)();
  return;
}


// === NotUsed @ 0x00000014 (size=4) ===

void NotUsed(void)

{
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


// === IRQ @ 0x00000018 (size=4) ===

void IRQ(void)

{
                    /* WARNING: Could not recover jumptable at 0x00000018. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00000038)();
  return;
}


// === FIQ @ 0x0000001c (size=4) ===

void FIQ(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000001c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_0000003c)();
  return;
}


// === FUN_00002000 @ 0x00002000 (size=12) ===

/* WARNING: Control flow encountered bad instruction data */

void FUN_00002000(void)

{
  bool in_ZR;
  bool in_CY;
  
  if (!in_CY || in_ZR) {
    software_interrupt(0xd128e3);
  }
  software_interrupt(0xd255e5);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FUN_000021f0 @ 0x000021f0 (size=72) ===

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00002204) */

void FUN_000021f0(uint param_1,undefined4 param_2,int param_3)

{
  int extraout_r2;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int unaff_r8;
  undefined1 *unaff_r9;
  int unaff_r10;
  undefined4 unaff_r11;
  byte *unaff_lr;
  undefined1 in_NG;
  undefined1 in_ZR;
  undefined1 in_CY;
  undefined1 in_OV;
  undefined4 in_cr2;
  undefined4 in_cr6;
  undefined4 in_cr10;
  undefined4 in_cr12;
  
  if ((bool)in_ZR) {
                    /* WARNING: Could not recover jumptable at 0x000021f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00001ef8)();
    return;
  }
  param_3 = param_3 + 0x24;
  coprocessor_storelong(2,in_cr2,param_3);
  if ((bool)in_CY) {
    software_interrupt(0x1b849e);
    unaff_lr = (byte *)0x220c;
    _FUN_000021f0 = param_2;
    FUN_000021f0 = param_3;
    uRam000021f8 = unaff_r5;
    iRam000021fc = unaff_r10;
    uRam00002200 = unaff_r11;
    param_1 = func_0x00999650();
    param_3 = extraout_r2;
  }
  else {
    software_interrupt(0x82e2d);
  }
  coprocessor_function2(7,2,2,in_cr6,in_cr12,in_cr2);
  if ((bool)in_CY) {
    software_interrupt(0x7610d7);
    unaff_r4 = *(undefined4 *)(unaff_r10 + 4);
    unaff_r8 = *(int *)(unaff_r10 + 0x14);
    unaff_r9 = *(undefined1 **)(unaff_r10 + 0x18);
  }
  if (!(bool)in_OV) {
    coprocessor_store(7,in_cr10,unaff_r8 + -0x20);
  }
  if ((bool)in_NG) {
    *unaff_r9 = (char)param_3;
  }
  if (!(bool)in_CY || (bool)in_ZR) {
    param_1 = (uint)*unaff_lr;
  }
  *(undefined4 *)(param_1 + 2) = unaff_r4;
  FUN_001ae078();
  if ((bool)in_ZR) {
    SignedSaturate(0,0x11);
    SignedDoesSaturate(0,0x11);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FUN_0000223c @ 0x0000223c (size=60) ===

/* WARNING: Control flow encountered bad instruction data */

void FUN_0000223c(uint param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint extraout_r3;
  int unaff_r6;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  int unaff_r10;
  undefined4 unaff_r11;
  undefined4 in_r12;
  undefined1 in_NG;
  undefined1 in_ZR;
  undefined1 in_CY;
  undefined1 in_OV;
  undefined4 in_cr0;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined4 in_cr12;
  undefined8 uVar3;
  
  uVar3 = CONCAT44(param_2,param_1);
  if ((bool)in_ZR) {
    coprocessor_function(0xf,0,1,in_cr6,in_cr4,in_cr12);
  }
  if ((bool)in_CY && !(bool)in_ZR) {
    in_CY = (byte)(param_1 >> 1) & 1;
    in_ZR = (param_1 & param_1 >> 2) == 0;
    in_NG = 0;
  }
  if ((bool)in_CY && !(bool)in_ZR) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (!(bool)in_ZR) {
    in_NG = unaff_r6 < 0;
    in_ZR = unaff_r6 == 0;
    in_CY = false;
  }
  if (!(bool)in_CY) {
    *(BADSPACEBASE **)(unaff_r10 + -4) = register0x00000054;
    *(undefined4 *)(unaff_r10 + -8) = in_r12;
    *(undefined4 *)(unaff_r10 + -0xc) = unaff_r9;
    *(undefined4 *)(unaff_r10 + -0x10) = unaff_r8;
    *(int *)(unaff_r10 + -0x14) = unaff_r6;
    *(uint *)(unaff_r10 + -0x18) = param_4;
  }
  if ((bool)in_NG) {
    uVar3 = FUN_00026298();
    param_4 = extraout_r3;
  }
  uVar2 = (uint)uVar3;
  if (!(bool)in_CY) {
    uVar2 = (uVar2 >> (uVar2 & 0xff)) - param_4;
  }
  if (!(bool)in_ZR) {
    in_ZR = (uVar2 & 0x20) == 0;
    in_CY = false;
  }
  if ((bool)in_CY) {
    uVar1 = (uint)((ulonglong)uVar3 >> 0x20) >> (uVar2 & 0xff);
    in_OV = SBORROW4(uVar1,param_4);
    in_ZR = uVar1 == param_4;
  }
  if ((bool)in_ZR) {
    coprocessor_load(7,in_cr3,uVar2 - 0x1d0);
  }
  if ((bool)in_OV) {
    coprocessor_storelong(6,in_cr0,unaff_r11);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FUN_000022d4 @ 0x000022d4 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void FUN_000022d4(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FUN_000022d8 @ 0x000022d8 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void FUN_000022d8(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FUN_00026298 @ 0x00026298 (size=12) ===

/* WARNING: Control flow encountered bad instruction data */

void FUN_00026298(undefined4 *param_1)

{
  undefined4 unaff_r4;
  undefined4 unaff_r8;
  char in_NG;
  bool in_ZR;
  bool in_CY;
  char in_OV;
  
  if (!in_ZR && in_NG == in_OV) {
    param_1 = param_1 + 0x3cb;
    *param_1 = unaff_r4;
  }
  if (in_CY) {
    *param_1 = unaff_r8;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FUN_0003d300 @ 0x0003d300 (size=16) ===

/* WARNING: Control flow encountered bad instruction data */

void FUN_0003d300(int param_1)

{
  bool in_NG;
  undefined4 in_cr9;
  
  if (in_NG) {
    coprocessor_loadlong(0xf,in_cr9,param_1 + 0x280);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FUN_0006b6ac @ 0x0006b6ac (size=8) ===

void FUN_0006b6ac(void)

{
  int in_r3;
  int unaff_r4;
  bool in_CY;
  
                    /* WARNING: Could not recover jumptable at 0x0006b6b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(in_r3 - (unaff_r4 * 0x20000000 + (uint)!in_CY)))();
  return;
}


// === FUN_001ae078 @ 0x001ae078 (size=16) ===

/* WARNING: Control flow encountered bad instruction data */

void FUN_001ae078(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 unaff_r7;
  undefined4 unaff_r9;
  undefined4 unaff_r11;
  undefined4 in_r12;
  undefined4 extraout_r12;
  undefined4 extraout_r12_00;
  char in_NG;
  undefined1 in_ZR;
  undefined1 in_CY;
  char in_OV;
  undefined8 uVar2;
  
  uVar2 = CONCAT44(param_2,param_1);
  if (in_NG == in_OV) {
    uVar2 = func_0x01fcf30c();
    in_r12 = extraout_r12;
  }
  if (in_NG != in_OV) {
    uVar2 = func_0xfe398684();
    in_r12 = extraout_r12_00;
  }
  puVar1 = (undefined4 *)((ulonglong)uVar2 >> 0x20);
  if (!(bool)in_CY || (bool)in_ZR) {
    *puVar1 = 0x1ae088;
    puVar1[-1] = in_r12;
    puVar1[-2] = unaff_r11;
    puVar1[-3] = unaff_r9;
    puVar1[-4] = unaff_r7;
    puVar1 = puVar1 + -5;
  }
  if (in_NG != in_OV) {
    func_0x01e0e368((int)uVar2,puVar1);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FUN_0022f070 @ 0x0022f070 (size=12) ===

/* WARNING: Control flow encountered bad instruction data */

void FUN_0022f070(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FUN_00263b5c @ 0x00263b5c (size=28) ===

/* WARNING: Control flow encountered bad instruction data */

void FUN_00263b5c(int param_1,undefined4 param_2,undefined1 *param_3,int param_4)

{
  undefined1 unaff_r7;
  undefined1 *unaff_r11;
  undefined1 unaff_pc;
  bool in_ZR;
  bool in_CY;
  bool in_OV;
  
                    /* WARNING: Could not recover jumptable at 0x00263b60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  if (!in_CY || in_ZR) {
    if (!in_OV) {
      *(undefined1 *)(param_4 + 0x12) = unaff_r7;
    }
    if (in_ZR) {
      *param_3 = 0xf8;
    }
    else {
      *unaff_r11 = unaff_pc;
    }
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  (*(code *)(param_1 * 0x1000000 - param_4))();
  return;
}


// === FUN_002ad010 @ 0x002ad010 (size=20) ===

/* WARNING: Control flow encountered bad instruction data */

void FUN_002ad010(int param_1)

{
  bool in_NG;
  undefined4 in_cr15;
  
  if (in_NG) {
    coprocessor_loadlong(0xf,in_cr15,param_1 + 0x60);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FUN_002e5560 @ 0x002e5560 (size=16) ===

/* WARNING: Control flow encountered bad instruction data */

void FUN_002e5560(int param_1)

{
  bool in_ZR;
  bool in_CY;
  undefined4 in_cr15;
  
  if (in_CY && !in_ZR) {
    coprocessor_load(0xf,in_cr15,param_1 + -0x20);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FUN_00313cb8 @ 0x00313cb8 (size=20) ===

/* WARNING: Control flow encountered bad instruction data */

void FUN_00313cb8(undefined1 *param_1,undefined1 param_2)

{
  char in_NG;
  bool in_ZR;
  bool in_CY;
  char in_OV;
  
  if (!in_ZR && in_NG == in_OV) {
    software_interrupt(0x11aba0);
  }
  if (!in_CY || in_ZR) {
    *param_1 = param_2;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


